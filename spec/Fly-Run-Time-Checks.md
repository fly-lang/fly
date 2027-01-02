+++
title = "Run-Time Checks"
description = "Every check a Fly program makes while it runs, and every rule by which the compiler leaves one out."
template = "docs-page.html"
weight = 3
+++

# Fly Run-Time Checks {#fly-run-time-checks}

A Fly program checks, while it runs, what the compiler could not check before: that a reference is not null, that an index is inside its array, that a sum fits its type. These checks are on in every build, with and without optimizations, and no option of `fly` turns them off, except the one named under [`wipe-held`](#stops).

A check is left out only by a **rule**: a condition under which the compiler can prove that the check could never fire. A check is never left out on a guess. This page lists every check (a *guard*) and every rule, by name.

The names are the ones in the sources of the compiler: each guard is marked `GUARD <name>` where it is generated and each rule `RULE <name>` where it is decided, in `compiler/lib/codegen` and, for the containers, in `std/lib/data`. Whoever adds or changes a guard or a rule changes its comment and its row here in the same commit. The sections named in the tables are those of the [Language Reference](@/docs/Fly-Language-Reference.md), which says what each construct means.

## What a check does when it fires {#outcomes}

- **A failure**: an ordinary failure with a code of `fly.error.RuntimeError`. A `handle` catches it; uncaught, it ends the program as any failure does.
- **A stop**: `error 134: <what> at <file>:<line>:<col>` on the standard error, and the program ends with exit code 134. A `handle` does not catch it.

The side where a check fires is generated as cold code, out of the way of the code that runs.

## Guards that fail {#failures}

| Guard | Fires when | Code | Protects | Cost when it passes | Left out by | Section |
|---|---|---|---|---|---|---|
| `null` | a call, a field access, a `for … in` or a value call goes through `null` | 2993 | a read or a write through the address 0 | one compare, one branch | `receiver-this`, `known-not-null`, `for-in-iterator` | 4.2.2 |
| `index` | `a[i]` with `i` below 0 or not below the length | 2989 | a read or a write outside the array | two loads, two compares, one branch | `for-in-array`, `loop-index` | 8.1.3 |
| `shift` | `a << n`, `a >> n` with `n` negative or not below the width of the type | 2990 | an undefined result | one compare, one branch | never | 8.3.4 |
| `conversion` | `(int)d` with `d` outside the range of the type, or NaN | 2991 | an undefined result | two compares, one branch | never | 3.1.4 |
| `array-size` | `T[n] x` with `n` negative | 2992 | an allocation of a wrong size | one compare, one branch | `constant-operands` | 3.2 |
| `container-changed` | a container of `fly.data` changed while a `for … in` walks it | 2988 | an iterator on slots that moved | two loads, one compare, one branch, twice a turn | never | 9.7.4 |
| `call-check` | a call left a failure | the callee's | a failure going on unnoticed | one load, one compare, one branch | `nofail-callee`, `callee-cannot-fail`, `no-override-fails`, `no-shape-fails`, `inferred-nofail` | 9.7.3 |

The standard library makes checks of its own with ordinary `fail` statements (`List.get` with an index out of range, `next()` past the end, and so on). They are part of each function's contract and are listed in the API pages, not here.

## Guards that stop the program {#stops}

| Guard | Fires when | Protects | Cost when it passes | Left out by | Section |
|---|---|---|---|---|---|
| `overflow` | the result of an integer `+`, `-`, `*`, unary `-`, `++` or `--` does not fit its type | a wrong number going on silently | the operation with its overflow bit, one branch | `constant-operands`, `unchecked-types` | 8.3.1 |
| `division` | an integer `/` or `%` by zero; a signed `/` of the minimum value by -1 | a hardware fault, a result that does not fit | one compare and one branch; three more compares for -1 | `constant-operands` | 8.3.1 |
| `narrowing` | `b += 1` gives a result that does not fit the variable, narrower than the sum | a store that cuts the value | two conversions, one compare, one branch | never | 8.4 |
| `deleted-object` | a method is called on a deleted object | a method running on memory given back | nothing through the method table; two loads, one compare, one branch on a call by name | `deleted-receiver`, `for-in-iterator`, `loop-live`; made cheaper by `direct-call`, `likely-direct` | 6.6 |
| `double-delete` | `delete` of an object already deleted, or from its own destructor | memory given back twice | one call per `delete`, one branch | never | 6.6 |
| `wipe-held` | an object or an array made inside a `wipe` call is stored where it outlives the call, or returned | a reference to memory the call gives back | one call, one compare, one branch at each store of a reference | `no-wipe` | 6.6 |
| `nofail-edge` | a failure reaches the edge of a `nofail` function | a caller that does not check | nothing | never | 9.7.3 |
| `out-of-memory` | the system refuses an allocation, or a size does not fit | a null buffer used as memory | one compare, one branch | never | 6.6 |
| `stack` | the stack is full | a frame that jumps over the guard page | one touch per page in a function with a large frame | never | 6.6 |
| `processor` | the program was built for instructions the processor does not have | an illegal instruction in the middle of the run | once, at start | never | 10.4.1 |
| `static-start` | — (it orders, it does not fire) | a static field read before its initializer ran | once per module | never | 11.3 |

## Guards that keep a value alive {#counts}

These do not fire: they are the work a program does so that memory in use is not given back.

| Guard | What it does | Protects | Cost | Left out by | Section |
|---|---|---|---|---|---|
| `count` | a string, an array and the environment of a lambda count who holds them | memory given back while someone holds it | two tests, an add, a test for zero | `literal-string` | 6.6 |
| `lent-value` | a value read from a field, an element or a static takes a reference of its own while other code runs | an assignment or a `delete` giving the value back under its user | a retain and a release | `lent-not-needed` | 6.6 |
| `static-roots` | a class is registered before an object is stored in one of its static fields | the release at the end of `main` missing the object | one load, one branch | never | — |

## Rules {#rules}

Each rule: the guard it leaves out, the condition, and why the guard could never fire there.

### Rules on values the compiler knows {#rules-values}

| Rule | Leaves out | When | Proof |
|---|---|---|---|
| `constant-operands` | `overflow`, `division`, `array-size` | two constant operands; a constant divisor other than 0 and -1; a constant size that is not negative | the test was made at compile time with the very values the program would use |
| `unchecked-types` | `overflow` | the type is `pointer` or a floating-point type | by the language an address wraps and a floating-point result that does not fit is an infinity |
| `literal-string` | `count` | the string is a literal of the program | a literal is not heap memory and is never given back |
| `no-wipe` | `wipe-held` | the program has no `wipe` function, or is built with `--no-wipe-check` | with no `wipe` call no memory is given back at the end of a call; the option is the programmer's own word |

### Rules on references {#rules-references}

| Rule | Leaves out | When | Proof |
|---|---|---|---|
| `receiver-this` | `null` | the receiver is `this`, or a struct | every way into a method checked the object first; a struct is a value |
| `known-not-null` | `null` | a local variable or a parameter after `x = new T(…)`, after `x = y` with `y` known, after a check of its own, or where a condition proves it (`if x != null`) | nothing but the function's own writes changes a local or a parameter, and every write forgets the fact |
| `deleted-receiver` | `deleted-object` | a call by name whose receiver is `this`, `super` or a struct | the call that entered the method looked at the object; a struct is never deleted |
| `lent-not-needed` | `lent-value` | the place is a local variable, a `const` parameter or a member of a local struct; or nothing runs before the last use; or nothing that runs can give a value back | the place cannot be written by other code, or no code that could write it runs |

`direct-call` and `likely-direct` do not leave `deleted-object` out, they change its form. A call that needs no method table (a struct, a `final` method, a method of a `final` class, a method without a slot) goes by name and looks at the object first. In an optimized build a method that no class of the build overrides is called by name behind a comparison of the table entry.

### Rules on calls {#rules-calls}

All five leave out `call-check`.

| Rule | When | Proof |
|---|---|---|
| `nofail-callee` | the callee is declared `nofail` | a failure cannot leave a `nofail` function: `nofail-edge` stops the program there |
| `callee-cannot-fail` | the callee is defined in the same module and none of its exits is a failure | with no failing exit the caller finds no failure |
| `no-override-fails` | a virtual or interface call, a `delete` or a field initializer in a program, when no method the call can reach can fail | a program is a closed world: every class is in the build |
| `no-shape-fails` | a call through a function value in a program, when no function ever made a value of that shape can fail | the value can only be one of those functions |
| `inferred-nofail` | a library function from which no failure can leave, not overridable: the compiler writes `nofail` in the library's header | the proof of `callee-cannot-fail`, made when the library was built |

A library keeps the checks that `no-override-fails` and `no-shape-fails` leave out: other code may add a class or a function later.

### Rules on loops {#rules-loops}

| Rule | Leaves out | When | Proof |
|---|---|---|---|
| `for-in-array` | `index` | the element a `for … in` over an array reads | the hidden index runs from 0 while it is below the length, and the array is held for the loop |
| `for-in-iterator` | `null`, `deleted-object` on the hidden iterator | inside a `for … in`: the iterator is checked once, before the loop | the loop made the iterator and holds the only reference to it |
| `loop-index` | `index` | an optimized build; a loop `while low < high` on a local array or a `const` array parameter, with indexes that are `low`, `high` or a variable the loop never writes, each with a literal added or taken away | a test before the loop proves every index the loop can use; when the test does not hold the loop runs with every check |
| `loop-live` | `deleted-object` | an optimized build; the objects a loop calls by name and never writes, when nothing that runs in the loop can delete an object | the same test finds each object there and live before the first turn, and nothing deletes it afterwards |

`for-in-iterator` is not proven when a method of the iterator gives `this` away, or when `iterator()` returns an object that something else holds: such an iterator deleted inside its own loop is not noticed. This is a known defect (fly-lang/fly#620).

A `for i in a..b` has no rule: its counter keeps the `overflow` guard, and the loop is built so that it never steps past `b`.

## What is not checked {#not-checked}

By decision, a Fly program does not check:

- a **field** read or written through a reference to a deleted object: only method calls are stopped;
- an explicit integer cast, `(int)aLong`: it truncates;
- arithmetic on a `pointer`, and the reads and writes of `fly.mem`: they are raw;
- the stack before each call: a full stack is reported when it happens;
- two threads that use the same value without a lock.
