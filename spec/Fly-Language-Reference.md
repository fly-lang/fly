+++
title = "Language Reference"
description = "The specification of the Fly programming language — syntax, types, expressions, statements, and grammar."
template = "docs-page.html"
weight = 1
+++

# Fly Language Reference {#fly-language-reference}
<!-- informative -->

**Project:** [Fly Programming Language](https://flylang.org)  
**License:** Apache License v2.0

---

## Table of Contents {#table-of-contents}
<!-- informative -->

- [1. Introduction](#introduction)
   - [1.1 Diagnostics](#diagnostics)
- [2. Lexical Elements](#lexical-elements)
   - [2.1 Keywords](#keywords)
   - [2.2 Identifiers](#lexical-identifiers)
   - [2.3 Literals](#lexical-literals)
   - [2.4 Operators and Punctuators](#operators-and-punctuators)
- [3. Types](#types)
   - [3.1 Built-in Types](#built-in-types)
   - [3.2 Array Types](#array-types)
   - [3.3 Named Types](#named-types)
   - [3.4 Qualified Type Names](#qualified-type-names)
   - [3.5 Function Types](#function-types)
   - [3.6 Lambdas](#lambdas)
   - [3.7 Closures](#closures)
- [4. Variables](#variables)
   - [4.1 Local Variables](#local-variables)
   - [4.2 Variable Initialization](#variable-initialization)
- [5. Functions](#functions)
   - [5.1 Function Declaration](#function-declaration)
   - [5.2 Function Parameters](#function-parameters)
   - [5.3 Visibility Modifiers](#functions-visibility)
   - [5.4 Return Values](#return-values)
   - [5.5 The Main Function](#main-function)
- [6. Classes and Structures](#classes-and-structures)
   - [6.1 Class Declaration](#class-declaration)
   - [6.2 Structure Declaration](#structure-declaration)
   - [6.3 Interface Declaration](#interface-declaration)
   - [6.4 Class Members](#class-members)
   - [6.5 Object Creation](#object-creation)
   - [6.6 Allocation and Lifetime](#allocation-and-lifetime)
   - [6.7 Generics](#generics)
   - [6.8 Inheritance](#inheritance)
- [7. Enumerations](#enumerations)
   - [7.1 Enum Declaration](#enum-declaration)
   - [7.2 Using Enums](#using-enums)
- [8. Expressions](#expressions)
   - [8.1 Primary Expressions](#primary-expressions)
   - [8.2 Unary Expressions](#unary-expressions)
   - [8.3 Binary Expressions](#binary-expressions)
   - [8.4 Assignment Expressions](#assignment-expressions)
   - [8.5 Ternary Conditional Expression](#ternary-expression)
   - [8.6 Function Call Expressions](#call-expressions)
   - [8.7 Array Value Expressions](#array-value-expressions)
   - [8.8 Limits: Nesting and Expression Length](#expression-limits)
- [9. Statements](#statements)
   - [9.1 Expression Statements](#expression-statements)
   - [9.2 Block Statements](#block-statements)
   - [9.3 If Statements](#if-statement)
   - [9.4 Switch Statements](#switch-statement)
   - [9.5 Loop Statements](#loop-statements)
   - [9.6 Jump Statements](#jump-statements)
   - [9.7 Error Handling Statements](#error-handling-statements)
   - [9.8 Testing Constructs](#testing-constructs)
- [10. Namespaces and Imports](#namespaces-and-imports)
   - [10.1 Namespace Declaration](#namespace-declaration)
   - [10.2 Import Declaration](#import-declaration)
   - [10.3 Using Imported Symbols](#using-imported-symbols)
   - [10.4 Reserved namespaces](#reserved-namespaces)
- [11. Modifiers](#modifiers)
   - [11.1 Visibility Modifiers](#modifiers-visibility)
   - [11.2 Constant Modifier](#const-modifier)
   - [11.3 Static Modifier](#static-modifier)
   - [11.4 Combining Modifiers](#combining-modifiers)
   - [11.5 Abstract and Final Modifiers](#abstract-and-final)
   - [11.6 Inline Modifier](#inline-modifier)
- [12. Concurrency](#concurrency)
   - [12.1 Starting and Ending a Thread](#thread-start)
   - [12.2 Failures of a Thread](#thread-failures)
   - [12.3 What Threads Share](#thread-sharing)
   - [12.4 The End of the Program](#threads-end-of-main)
   - [12.5 The Stack of a Thread](#thread-stack)
   - [12.6 Synchronisation](#sync-primitives)
- [13. Libraries and the C Bridge](#libraries-and-c-bridge)
   - [13.1 What a Library Exports](#library-exports)
   - [13.2 Headers](#library-headers)
   - [13.3 Namespaces and Packages](#library-namespaces)
   - [13.4 Calling C: `fly.bridge.c`](#c-bridge)
- [14. Warnings](#warnings)
   - [14.1 The Warnings](#warning-list)
   - [14.2 Examples](#warning-examples)
- [15. Comments](#comments)
   - [15.1 Line Comments](#line-comments)
   - [15.2 Block Comments](#block-comments)
   - [15.3 No Line Splicing](#no-line-splicing)
   - [15.4 Documentation Comments](#documentation-comments)
- [16. Grammar Summary](#grammar)
   - [16.1 Program Structure](#grammar-program)
   - [16.2 Type System](#grammar-types)
   - [16.3 Declarations](#grammar-declarations)
   - [16.4 Statements](#grammar-statements)
   - [16.5 Expressions](#grammar-expressions)
- [17. Complete Example](#complete-program)
- [18. Best Practices](#best-practices)
   - [18.1 Naming Conventions](#naming-conventions)
   - [18.2 Code Organization](#code-organization)
   - [18.3 Error Handling](#practices-error-handling)
   - [18.4 Comments](#practices-comments)
- [Appendix A: Reserved Keywords](#reserved-keywords)
- [Appendix B: Operator Precedence](#operator-precedence)
- [Appendix C: Error Handling Quick Reference](#error-handling-quick-reference)
   - [Quick Comparison](#errors-quick-comparison)
   - [Common Patterns](#errors-common-patterns)
   - [Error Types](#errors-fail-values)
   - [Key Points](#errors-key-points)
   - [Main Function and Exit Codes](#errors-exit-codes)

---

## 1. Introduction {#introduction}
<!-- informative -->

Fly is a compiled, high-level, general-purpose programming language with particular attention to simplicity, readability, and multi-paradigm support. Fly is built on LLVM infrastructure. It has no garbage collector: structs live on the stack, strings are released automatically, and class instances are released explicitly (see [6.6](#allocation-and-lifetime)).

This document is the **specification** of Fly: it defines the language, as the release it ships with implements it. A test suite, `conformance/` in the fly repository, checks the compiler against it, section by section. A section marked *informative* only explains — examples, best practice, or a group of subsections — and states no rule of its own; every other section is normative.

**Reporting a difference.** A difference between this text and the compiler — a program the compiler accepts, rejects or runs in a way this document does not describe — is a bug in one of the two. Report it at <https://github.com/fly-lang/fly/issues> with the smallest program that shows it and the output of `fly --version`.

**Design Principles:**
- **Simple** - Easy to read and write
- **Fast** - Compiled with LLVM for optimal performance
- **Powerful** - Multi-paradigm with modern features

### 1.1 Diagnostics {#diagnostics}

A program the compiler rejects gets an error for each fault it finds. An error names the
file, the line and the column where the fault is, also when the file is not the one
compiled but one it imports. Every diagnostic of the compiler and of the `fly` tools has
one form: the place, the level, the name of the diagnostic in brackets and its text, then
the line of the source with a caret under the column:

```text
./util/util.fly:5:18: error[narrowing]: cannot assign a value of type 'long' to a variable of type 'int' without a cast: …
    int n = total
            ^~~~~
```

The level is `error`, `warning` or `note`; a note follows the diagnostic it completes and
points at another place, such as the first declaration of a name declared twice. A
diagnostic of a tool that is about no place in a file (an option, a file it cannot read)
has the level, the name and the text only. The **name** is the fault, in lower case words
joined by `-`: it stays the same from one version to the next when the text is reworded,
`--log-format json` and the language server give it as the `code` of the diagnostic, and a
warning is switched off by it ([14](#warnings)). Every diagnostic Fly reports, with its
name, its level and its text, and the exit codes of `fly`, are listed in
[Diagnostics](@/docs/Fly-Diagnostics.md).

**How the texts are written.** A text starts in lower case and has no final period. A
name from the program is quoted, `'x'`. The fault comes first, then `: ` and the
explanation or the remedy, never `;`. It says "cannot" and "expected X", and "for
example" before an example. It is ASCII only (`...`, not an ellipsis character). One fault
is said with the same words wherever it is reported, and a remedy is a piece of code in
quotes, `write 'void'`.

**One fault, one error.** An expression that is already an error does not make the
code around it an error too: in `io.printLn(nope)` the error is `cannot find 'nope' in
this scope`, and the call is not reported again as matching no function.

---

## 2. Lexical Elements {#lexical-elements}
<!-- informative -->

### 2.1 Keywords {#keywords}

Fly reserves the following keywords:

```
abstract    as          bool        break       byte
case        class       complex     const       continue
default     delete      double      else        elsif
enum        error       fail        false       final
float       for         handle      if          import
in          inline      int         interface   long
namespace   new         null        pointer     private
protected   public      return      short       static
string      struct      suite       switch      test
true        uint        ulong       ushort      void
while
```

**No reserved word can be used as a declared name**: a variable, a parameter, a
field, a method, a function, a class, an enum or one of its constants.
`int delete = 3` and `int while = 3` are errors
(`'delete' is a reserved word: it cannot be used as a name`).

`complex` names the type of complex numbers, which are not implemented: see
[3.1.3](#other-built-in-types).

`nofail`, `wipe` and `wait` are **not** reserved: each is a modifier only right
after the `)` of a function's or a method's parameters (`nofail` also after a
function type), and an ordinary name everywhere else, so `int nofail = 1` and the
methods `wipe()` and `wait()` compile. After a `)` the word is a modifier unless
`(` or `<` follows it, or a name and then `(` or `<` (the next declaration, in a
header that declares functions without a body). `nofail` says that no failure
leaves a function (see [Functions that cannot fail](#nofail));
`wipe` frees, when a call ends, every object it created (see
[Functions that free what they create: `wipe`](#wipe-functions));
`wait` ends a call when the threads started during it have ended (see
[Functions that wait for their threads: `wait`](#wait-functions)).

> **`return`** carries the value a function hands back (`return expr`, or `return a, b` when several return types are declared). The value travels through a hidden output parameter the compiler adds to the signature, never through a copy out of the callee's frame. See [Section 5.4](#return-values).

> **`this`** is *not* a reserved keyword either — it is a special identifier available inside instance methods that refers to the current object (e.g. `this.value`). See [Section 6.4](#class-members).

> **`delete`** is a keyword: the statement `delete x` releases an object created with `new` (see [Section 6.6](#allocation-and-lifetime)).

### 2.2 Identifiers {#lexical-identifiers}

Identifiers must start with a letter or underscore, followed by any combination of letters, digits, or underscores.

**Syntax:**
```
Identifier ::= [a-zA-Z_][a-zA-Z0-9_]*
```

**Examples:**
```fly fragment
myVariable
_privateVar
counter123
MyClass
getValue
```

### 2.3 Literals {#lexical-literals}
<!-- informative -->

#### 2.3.1 Numeric Literals {#numeric-literals}

```fly fragment
42          // integer literal
0           // zero
3.14        // floating-point literal
0.0         // floating-point zero
1.5e-3      // exponent: 'e' or 'E', an optional sign, digits
2.          // a fraction may have no digits after the '.'
```

A number literal is **decimal**: digits, an optional fraction (`.` and digits) and
an optional exponent. A literal with a `.` or an exponent is a `double`; an
integer literal is an `int`, or a `long` when its value does not fit an `int`. A
number starts with a digit (`.5` is not a number: write `0.5`). Leading zeros do
not change the base: `007` is `7`.

There are **no hexadecimal, binary or suffixed literals**. A number followed by
letters or by a second `.` is a compile-time error that names the literal
(`invalid number literal '0x10': a number is decimal digits with an optional
fraction and exponent …`), and so is a value the literal cannot hold: an integer
above the largest `ulong` (18446744073709551615) or a floating-point number
beyond the range of a `double` (about 1.8e308). A floating-point number too small
for a `double` reads as `0.0`. Two numbers joined by `..` are a range, written
only after `for x in` (see [9.5.3](#for-in-loop)); anywhere else `1..2` is
the error `a range 'a..b' is written only after 'for x in'`.

```fly compile_fail
void main() {
    int a = 0x10        // error: invalid number literal '0x10'
    int f = 0b101       // error: invalid number literal '0b101'
    int g = 12abc       // error: invalid number literal '12abc'
    long b = 7L         // error: invalid number literal '7L' (write (long)7)
    double c = 2.5.3    // error: invalid number literal '2.5.3'
    ulong d = 18446744073709551616   // error: number literal '18446744073709551616' does not fit 'ulong'
    double e = 1e400    // error: number literal '1e400' does not fit 'double'
}
```

#### 2.3.2 Boolean Literals {#boolean-literals}

```fly fragment
true        // boolean true
false       // boolean false
```

`true` and `false` are the two values of `bool`.

#### 2.3.3 Characters {#characters}

Fly has no character type and no character literal (`char` is not a keyword): a
character is a **string of one character**, written `"a"`. The functions of
`fly.str` that work on characters count Unicode code points, not bytes: `charAt`,
`charCount`, `chars`, `charCode`, `nextCode` and `fromCharCode`.

```fly
import fly.str

void main() {
    string first = str.charAt("héllo", 1)      // "é" (2 bytes, 1 character)
    int n = str.charCount("héllo")             // 5
    int code = str.charCode("é", 0)            // 233
    string e = str.fromCharCode(233)           // "é"
}
```

To visit every character with no allocation, `nextCode` goes from one byte
offset to the next:

```fly
import fly.str

void main() {
    string s = "héllo"
    int at = 0
    int code = 0
    while at < str.len(s) {
        code, at = str.nextCode(s, at)
    }
}
```

#### 2.3.4 String Literals {#string-literals}

```fly fragment
"Hello, World!"
""                    // empty string
"tab\there\n"         // escape sequences
"caf\u{E9} \x41"      // a code point as UTF-8, a byte
"n={n}, avg {avg}"    // interpolation
"\{\"a\": {n}\}"      // braces: {"a": 3}
"""C:\Users\fly"""    // raw: backslashes stay as written
"""first line
second line"""        // raw literals may span lines
```

A backslash in an ordinary string literal starts an **escape sequence**:

| Escape | Byte(s) |
|---|---|
| `\n` `\t` `\r` `\0` | newline (10), tab (9), carriage return (13), NUL (0) |
| `\\` `\"` `\'` | backslash, double quote, apostrophe |
| `\{` `\}` | a brace |
| `\xHH` | the byte with hex value `HH` (exactly two hex digits) |
| `\u{H…}` | the code point `H…` (1 to 6 hex digits, up to `10FFFF`, not a surrogate), written as UTF-8 |

Any other sequence (`\q`, `\x4`, `\u41`) is a compile-time error. A **raw
literal** between three double quotes, `"""…"""`, has no escapes: everything up
to the closing `"""` is its text, backslashes, quotes and newlines included.
`fly fmt` leaves the lines of a raw literal untouched.

An ordinary string literal **interpolates**: each `{expr}` in it is replaced by
the value of the expression, written as text.

```fly
import fly.os.io

void main() {
    string name = "Ada"
    int n = 3
    double avg = 1.5
    io.printLn("user {name} has {n} items, avg {avg}")   // user Ada has 3 items, avg 1.5
    io.printLn("{n} item{n == 1 ? "" : "s"}")             // 3 items
    io.printLn("\{\"count\": {n}\}")                     // {"count": 3}
}
```

- The expression is any expression: a variable, a field, an operation, a call,
  a string literal of its own. It is evaluated where the literal is, left to
  right; one that can fail fails as it does outside the literal (`handle`
  catches it).
- Its type is a **string** (written as it is), an **integer** (in decimal), a
  **float** or **double** (the shortest text that reads back as the same value:
  `0.1`, `1.0`, `1e+16`), a **bool** (`true`, `false`) or an **enum** value (the constant's
  name). Anything else is a compile-time error (`a value of type 'Point' cannot be
  interpolated: …`): an object, a struct, an array, a function, a value of a type
  parameter `T` (a template body uses only what its constraint declares, §6.7.5).
  Write the call that makes the text: `"{p.describe()}"`.
- A **format** may follow the expression, after a colon: `"{n:08}"`,
  `"{price:.2}"` (see [below](#format-of-an-interpolated-value)).
- `\{` and `\}` are braces. A `}` that closes no `{` is an error (`a '}' in a
  string literal closes nothing: write '\}' for a brace`), so is a `{` not closed
  on its line, an empty `{}` and two expressions in one pair of braces
  (`"{a b}"`: `expected '}' after the interpolated expression`).
- A raw literal `"""…"""` does not interpolate: its braces are text.
- The literal is built in **one buffer**, sized from its text and a maximum
  width for each number; the numbers are written straight into it, with no
  temporary string. It costs less than the same text built with `+`.
  `"n=" + n` is an error: Fly converts nothing implicitly.

<a id="format-of-an-interpolated-value"></a>
**Format of an interpolated value.** After the expression, a colon and what the
text has to look like:

```fly
import fly.os.io

void main() {
    int n = 42
    double price = 12.5
    string name = "Ada"
    io.printLn("[{n:8}] [{n:08}]")           // [      42] [00000042]
    io.printLn("{price:.2} [{price:8.2}]")   // 12.50 [   12.50]
    io.printLn("{n:x} {n:04X} {n:b}")        // 2a 002A 101010
    io.printLn("[{name:>10}] [{name:<10}]")  // [       Ada] [Ada       ]
}
```

| Format | Applies to | Meaning |
|---|---|---|
| `8` | every value | at least 8 characters, filled with spaces (1 to 1000) |
| `<8`, `>8` | every value | the text to the left, to the right |
| `08` | numbers | filled with zeros, after the sign: `-0000042` |
| `.2`, `8.2` | `float`, `double` | two digits after the point (0 to 100) |
| `x`, `X`, `04x` | integers | base 16, in lower or upper case |
| `b`, `08b` | integers | base 2 |

- The format is fixed text: the compiler reads it, and one that is not valid or
  does not fit the type is a compile-time error: `"{n:8q}"` is `':8q' is not a
  format: …`, `"{name:x}"` is `the format ':x' does not fit a value of type
  'string': …`, and so is `"{n:.2}"` on an integer. It holds no spaces.
- Without `<` or `>` a number goes to the right and any other value to the left.
- The width counts characters (code points), and a longer text is never cut.
- In base 16 and 2 a negative number shows the bits of its type: `-1` is
  `ffffffff` for an `int`, `ffff` for a `short`.
- Decimals are rounded from the exact value of the number, and to the even digit
  when it is exactly half way, as in C: `2.675` is stored a little below itself
  and gives `2.67`. `inf` and `nan` stay words.
- The value is written straight into the literal's buffer: a format makes no
  temporary string.
- The colon of `cond ? a : b` belongs to the expression: `"{ok ? 1 : 2:04}"`
  gives a number four characters wide.
- A format known only while the program runs is for `str.format`, which takes the
  marks of `printf`.

Strings are sequences of **bytes** (`str.len`, `str.byteAt`, `str.substring`
count bytes); text is UTF-8, read by character (code point) with `str.charAt`,
`str.charCount`, `str.chars`, `str.charCode` and `str.fromCharCode` (see §2.3.3
and the API reference).

#### 2.3.5 Null Literal {#null-literal}

```fly fragment
null        // null value for reference types
```

`null` is the value of an object, a function value or a `pointer` that refers to
nothing; no other type takes it (see [4.2.2](#null-initialization)).

### 2.4 Operators and Punctuators {#operators-and-punctuators}
<!-- informative -->

#### Arithmetic Operators {#lexical-arithmetic}
```fly fragment
+           // addition
-           // subtraction
*           // multiplication
/           // division
%           // modulo
++          // increment
--          // decrement
```

#### Compound Assignment Operators {#lexical-compound-assignment}
```fly fragment
+=          // add and assign
-=          // subtract and assign
*=          // multiply and assign
/=          // divide and assign
%=          // modulo and assign
```

#### Comparison Operators {#lexical-comparison}
```fly fragment
==          // equal to
!=          // not equal to
<           // less than
>           // greater than
<=          // less than or equal
>=          // greater than or equal
```

#### Logical Operators {#lexical-logical}
```fly fragment
&&          // logical AND
||          // logical OR
!           // logical NOT
```

#### Bitwise Operators {#lexical-bitwise}
```fly fragment
&           // bitwise AND
|           // bitwise OR
^           // bitwise XOR
<<          // left shift
>>          // right shift
&=          // bitwise AND and assign
|=          // bitwise OR and assign
^=          // bitwise XOR and assign
<<=         // left shift and assign
>>=         // right shift and assign
```

#### Other Operators and Punctuators {#lexical-other-operators}
<!-- informative -->
```fly fragment
=           // assignment
?:          // ternary conditional
.           // member access
[]          // array subscript (bounds-checked — see 8.1.3)
()          // function call / grouping
{}          // block delimiters
,           // separator
;           // statement separator (used between the clauses of a for loop)
:           // label / case / base-type / type-bound separator
```

---

## 3. Types {#types}
<!-- informative -->

### 3.1 Built-in Types {#built-in-types}
<!-- informative -->

#### 3.1.1 Integer Types {#integer-types}

| Type     | Size    | Range                                    | Description              |
|----------|---------|------------------------------------------|--------------------------|
| `byte`   | 8-bit   | 0 to 255                                 | Unsigned byte            |
| `short`  | 16-bit  | -32,768 to 32,767                        | Signed short integer     |
| `ushort` | 16-bit  | 0 to 65,535                              | Unsigned short integer   |
| `int`    | 32-bit  | -2,147,483,648 to 2,147,483,647          | Signed integer           |
| `uint`   | 32-bit  | 0 to 4,294,967,295                       | Unsigned integer         |
| `long`   | 64-bit  | -9,223,372,036,854,775,808 to ...        | Signed long integer      |
| `ulong`  | 64-bit  | 0 to 18,446,744,073,709,551,615          | Unsigned long integer    |

**Examples:**
```fly
void main() {
    byte age = 25
    short temperature = -10
    ushort port = 8080
    int count = 1000
    uint id = 12345
    long bigNum = 9999999999
    ulong hugeNum = 18446744073709551615
}
```

#### 3.1.2 Floating-Point Types {#floating-point-types}

| Type     | Size    | Description                    |
|----------|---------|--------------------------------|
| `float`  | 32-bit  | Single-precision float         |
| `double` | 64-bit  | Double-precision float         |

A `float` holds 24 bits of mantissa: `(float)16777217.0` is `16777216.0`, and it is
32 bits wide in a struct, an array and a call to C.

**Examples:**
```fly
void main() {
    float pi = 3.14
    double precise = 3.14159265359
}
```

#### 3.1.3 Other Built-in Types {#other-built-in-types}

| Type      | Description                                          |
|-----------|------------------------------------------------------|
| `bool`    | Boolean type (true or false)                         |
| `string`  | String type (heap-managed, see [§6.6](#allocation-and-lifetime)) |
| `void`    | Absence of a value — used only as a function return type |
| `complex` | Reserved for complex numbers, which are not implemented (below) |

**Examples:**
```fly
void main() {
    bool isActive = true
    string name = "Fly"
}
```

> `void` is written as the return type of functions that do not produce a value: `void main() { … }`. A return type is **mandatory** on every function and method (see [Section 5.1](#function-declaration)). `void` is never the type of a value: a variable, a parameter, a field, an array element, a generic argument or one value of a multi-return declared `void` is a compile error (`'void' is not the type of a value: it is written only as the return type of a function or method`).

`error` is a keyword, not a type: it is the implicit variable of a `handle` block
and of a failure (see [9.7.1](#error-type)). A program cannot declare it:

```fly compile_fail
void main() {
    error e     // error: 'error' is not a declarable type: a handle block always binds
                //        the implicit 'error' variable — write a bare 'handle { }' …
}
```

**`complex`** is written as a type, and that is all a program can do with it:
complex numbers are not implemented. A variable, a parameter, a return value or an
array element may be declared `complex`, and copied. No arithmetic operator applies
to it, it is not a condition, it converts to no other type (a cast included), it
does not take `null` and it cannot be interpolated; each of these is a compile
error. The compiler also accepts a number, a `bool` or a string stored into a
`complex`, and `==`, `!=`, `<` between two `complex` values: what they hold and
compute is not specified.

#### 3.1.4 Numeric Conversions {#numeric-conversions}

A number converts **implicitly** into a type that holds every value of the source
type. An integer also converts implicitly into a floating-point type that cannot
hold all its digits — `int`, `uint`, `long`, `ulong` into `float`, `long`, `ulong`
into `double` —: the value is rounded to the nearest one the type holds, and the
compiler gives the warning `lossy-conversion`
(`'long' to 'double' may round: the value can have more digits than 'double' holds
(write '(double)expr' if that is intended)`). A literal and a cast give no warning.
Everything else needs an explicit cast, `(T)expr`, which truncates (integers) or
rounds toward zero (float to int).

```fly
import fly.os.io

void main() {
    int i = 16777217
    long l = 9007199254740993
    float f = i                  // warning [lossy-conversion]: 16777216.0
    double d = l                 // warning [lossy-conversion]: 9007199254740992.0
    double exact = i             // every int fits a double: no warning
    float g = (float)i           // a cast: no warning
    io.printLn("{f} {d} {exact} {g}")
}
```

A cast from `float` or `double` to an integer type **fails** when the value has no
integer of that type to round to: out of its range, or NaN. `(int)1.0e20` fails
with the code `2991` and `conversion out of range at main.fly:4:12`, like an index
out of range (a `handle` catches it), in every build and at every optimization
level. `(int)2.9` is `2`, `(int)-2147483648.5` is the minimum `int`, `(uint)-0.5`
is `0`.

| Conversion | Implicit? |
|---|---|
| widening: `int → long`, `int → double`, `float → double`, `byte → int` | yes |
| unsigned into a **wider** signed type: `uint → long`, `byte → short` | yes |
| an integer into a floating-point type that cannot hold all its digits: `int`, `uint`, `long`, `ulong` → `float`; `long`, `ulong` → `double` | yes, with the warning `lossy-conversion` (the value rounds to the nearest) |
| narrowing: `long → int`, `int → byte`, `double → float`, `double → int` | no — cast |
| **signed into unsigned**, any width: `int → uint`, `int → ulong`, `long → ulong` (a negative value has no unsigned counterpart) | no — cast |
| any integer into `pointer` (address arithmetic: a negative offset wraps) | yes |
| any number into `bool`, a `pointer` included: `0` is `false`, anything else `true` (a float: `0.0` and `-0.0` are `false`, NaN is `true`) | yes |
| `bool` into a number | no — cast: `(int)b` is `0` or `1`, in every numeric type (`(double)true` is `1.0`) |
| an object or a struct into a number, a `pointer` included, or a number into one | never, not even with a cast (see below) |

**A number is a truth value.** Wherever a `bool` is expected — a declaration, an
assignment, a field, an argument, a `return`, a condition (`if`, `elsif`, `while`,
`for`, the `?:` ternary) and the operands of `!`, `&&` and `||` — a number is
`false` when it is `0` and `true` otherwise, as `n != 0` would say; `(bool)n`
means the same. It costs the one compare you would write by hand. A `string`, an
array or an object is not a truth value: `bool b = "x"` and `if s { }` are errors.
An overload taking a number wins over one taking a `bool`: `f(3)` calls `f(long)`
before `f(bool)`.

```fly fragment
bool on = 4           // true
bool off = 0          // false
if count { }          // count != 0
while p { }           // p != 0 (a pointer)
bool any = !items     // items == 0
```

`!` gives a `bool` whatever its operand: `!n` on an `int` is a `bool`, not an `int`.

The rule is the same wherever a value is stored: a declaration, an assignment,
a compound assignment (`b += n` stores `n` into `b` as `b = n` would: with a
`byte b` and an `int n` it needs `b = (byte)(b + n)`; the count of `<<=` and `>>=`
is not stored and takes any integer), a field, a `return`, and every **argument**
of a call, which is stored into its parameter. A variable passed to a non-`const` (out) parameter is checked the
other way round, since the callee writes the parameter back into it.

A **literal** needs no cast when its value fits the target: `byte b = 200`,
`uint u = 5`, `take(4096)` for a `ulong` parameter, `float f = 1.5`. A negated
literal is a literal: `short s = -5`, `float g = -1.5`, `half(-0.5)` for a `float`
parameter. So is a conditional whose two branches go into the target with no
cast: `byte b = c ? 1 : 2`, `float f = c ? 1.5 : -2.5`. `uint u = -1`,
`byte c = 300`, `byte b = c ? 1 : 300` and, with a `double d`, `float f = c ? 1.5 : d`
are errors. A compound assignment takes a literal that fits: `b += 1`, `f += 0.5`.

**Values that are not numbers.** An object or a struct is never a number, and a
number is never one of them: storing one into the other is an error, a `pointer`
included, and a cast does not help (`long c = aTime` is
`cannot assign a value of type 'Time' to a variable of type 'long'`;
`Node x = 5`, `pointer p = aNode` and `(long)aNode` are errors too). An enum value
is not a number either: it goes only into its own enum, and a number does not go
into an enum (`Color c = n` and `int k = Color.RED` are errors; its position is
`Color.RED.value`, see [§7](#enumerations)).

**Comparing signed with unsigned.** `int` and `uint` are compared in `uint`,
where `-1` reads as `4294967295`; such a comparison is an error that asks for a
cast. It stays legal when the signed type holds every value of the unsigned one
(`aLong < aUint`, `anInt > aByte`), or when the signed side is a non-negative
literal (`u > 0`).

**Arithmetic on signed and unsigned.** The same rule holds for `+`, `-`, `*`,
`/`, `%`, `&`, `|` and `^`: `aUint + anInt` has no type that holds both, and is
an error that asks for a cast (`a signed 'int' and an unsigned 'uint' cannot be
mixed in arithmetic`). `aUint + 1`, `aLong + aUint` and `anInt + aUshort` stay
legal; so does a shift, whose count is not mixed into the value.

```fly fragment
long big = 5000000000
int n = big            // error: may not fit
int m = (int)big       // explicit
int k = -1
ulong size = k         // error: a negative int has no ulong value
ulong ok = (ulong)len  // explicit, once len is known to be >= 0
if k < aUint { }       // error: compared in uint
if k < (int)aUint { }  // explicit
```
### 3.2 Array Types {#array-types}

Arrays can be declared with or without explicit size.

**Syntax:**
```
ArrayType ::= Type '[' [ Expression ] ']'
```

**Examples:**
```fly
void main() {
    // Dynamic array: the initializer gives the size
    byte[] dynamicArray = {}
    int[] numbers = {1, 2, 3}

    // Fixed-size array
    byte[10] fixedBuffer
    int[5] coordinates

    // Multi-dimensional arrays
    int[][] matrix = {}
    byte[][][] cube = {}
    int[2][3] grid          // 2 rows of 3: grid[i][j] with i < 2 and j < 3
}
```

A declaration must give either a size or an initializer — `int[] xs` alone is an error (`array declaration must specify either a size (e.g. 'int[10]') or an initializer …`), because there is nothing to say how large the array is. When it gives both, the initializer decides the length (see [4.2.3](#array-initialization)).

**More than one dimension.** The dimensions read in the order of the subscripts: `int[2][3] grid` is 2 rows of 3 elements, so the first subscript goes up to 2 and the second up to 3 (`grid[1][2]` is the last element; `grid[2][0]` and `grid[0][3]` fail with `index out of range`). A sized declaration builds every dimension: each row is built as a sized array of one dimension is — numbers at zero, struct elements with their field initializers, class elements with their no-argument constructor — and every size is evaluated once, before anything is allocated. A dimension without a size ends the building: `int[2][] rows` is two rows, each an empty array until one is assigned.

**The size is checked.** A size can be any integer expression, read from the input as well:
- a **negative** size **fails** with the code `2992`, `negative array size at main.fly:7:5`, before anything is allocated, in every build and at every optimization level; a `handle` catches it;
- a size whose bytes do not fit the address space (`long[n]` with `n` near 2^61), or memory the system cannot give, **stops** the program as out of memory, like every allocation (see [Out of memory](#out-of-memory)): `fatal error: out of memory`, exit code 134.

Elements are read and written with the subscript operator, which is bounds-checked (see [8.1.3 Array Subscript](#array-subscript)), and iterated with `for in` (see [9.5.3](#for-in-loop)). An array has no fields and no methods: `xs.size` is an error, `'size' is not a member of this type`, and so is a call such as `xs.size()`.

Arrays are heap-backed, **reference counted**, and have **reference semantics** — assigning one array to another shares the buffer instead of copying it. Their lifetime, and what an array does and does not own, is specified in [6.6 Allocation and Lifetime](#allocation-and-lifetime).

### 3.3 Named Types {#named-types}
<!-- informative -->

User-defined types include classes, structures, and enumerations.

**Examples:**
```fly fragment
MyClass obj
Point location
Status currentStatus
```

### 3.4 Qualified Type Names {#qualified-type-names}

Types can be qualified with namespace prefixes.

**Examples:**
```fly fragment
// Using dotted notation
utils.Helper helper
mylib.DataType data
```

### 3.5 Function Types {#function-types}

A **function type** is the type of a value that holds a function. It writes the
return types in parentheses, then the parameter types in parentheses, then
`nofail` when the function cannot fail:

```fly
void main() {
    (void)(const int, const int) f            // no return value: `(void)` is written
    (int)(const Person, const Person) cmp     // one return value
    (int, int)(const int) split               // several return values
    (int)(const int) nofail g                 // a function that cannot fail
    ((int)(const int))(const int) makeAdder   // a function that returns a function
}

class Person {
}
```

- The return types are always in parentheses, even one: `int(…)` would read as a
  call. A parameter's `const` is part of the type, as in a declaration: a
  non-`const` parameter is passed by reference.
- **A function with a name is a value**: `(int)(const int) f = square`,
  `twice(square, 3)`. An overloaded name is chosen by the type the value goes to
  (a variable, a field, a parameter, a return value); a generic function is
  specialized for the types that target binds (`(int)(const int) f = identity`).
  Without a function type to choose by, an overloaded or generic name is an
  error. Methods are not values.
- **A value is called like a function**: `f(21)`, `this.cmp(a, b)` for a field,
  `Sorter.cmp(a, b)` for a static field, named through its class. A method of the
  same name comes first when the arguments fit it.
  The call fails as a direct call does, and the caller checks for a failure after
  it, unless the type is `nofail`. A program skips the check also when no
  function it makes a value of the same shape (the same parameters and return
  types) can fail: a named function, a generic function's specialization, a
  lambda. A library keeps the check, and so does a program
  for a shape a library's header names, since a value of it may come from code
  compiled apart. `nofail` in the type is then a promise, not something to write
  for speed.
- A variable with no initializer, or set to `null`, holds no function: calling it
  is the null failure 2993 (`calling the function value 'f'`).
- **`nofail` is part of the type.** A `nofail` function fits a type that may fail;
  a function that can fail does not fit a `nofail` type
  (`'inc' can fail: the parameter expects a nofail function`).
- Function values go where other values go: fields, arrays, generic containers
  (`List<(int)(const int)>`), parameters, return values, and the `.fly.h` header
  of a library. `null` may be assigned, passed and returned as a function value.
  They are not compared and take no other operator: `f == g`, `f < g`, and also
  `f == null` and `f != null`, are errors
  (`this operator cannot be applied to operands of type '(int)(const int)' and 'null'`).
- A value is 16 bytes: the code, and its environment, which is null for a named
  function and for a lambda that captures nothing (see [3.7 Closures](#closures)).

```fly
int square(const int x) {
    return x * x
}

int twice(const (int)(const int) f, const int x) {
    return f(f(x))
}

void main() {
    (int)(const int) f = square
    int r = twice(f, 3)        // 81
}
```

### 3.6 Lambdas {#lambdas}

A **lambda** is a function written where a value of a function type is
expected: its parameter list, with names, then its body.

```fly
import fly.os.io

int twice(const (int)(const int) f, const int x) {
    return f(f(x))
}

void main() {
    (int)(const int) inc = (const int x) {
        return x + 1
    }
    int r = twice((const int x) { return x * 3 }, 2)    // 18
    (void)() hello = () {
        io.printLn("hello")
    }
}
```

- **The return types and `nofail` come from the target type**: the variable,
  field, parameter or return value the lambda goes to. Fly has no inferred
  declarations, so a lambda always has one; a lambda with no function type to go
  to is an error (`a lambda needs a function type to go to: …`). A `return` that
  does not fit the target's return types, or a path that returns nothing, is the
  same error as in a declared function.
- **The parameters are written with their types**, and must be those of the
  target type, `const` included: `(const string s) { … }` given to a parameter of
  type `(int)(const int)` is
  `a lambda of type '(int)(const string)' does not fit the function type '(int)(const int)'`.
  A parameter written without its type, `(s) { … }`, is the error
  `the lambda parameter 's' has no type: …`.
- **A lambda whose target type is `nofail`** follows the rules of a `nofail`
  function (see [Functions that cannot fail](#nofail)): a
  `fail` outside every `handle` is a compile error, and a failure that reaches its
  edge stops the program with 134
  (`a failure cannot leave the nofail function 'lambda'`). Otherwise a failure in
  a lambda reaches its caller, as through any function value.
- **A lambda may use the code around it**: its locals and parameters are captured
  (see [3.7 Closures](#closures)), and in a method the object through `this.`,
  written. A lambda may call functions, use static fields and methods, create
  objects and use the type parameters of the generic class or function it is
  written in: each specialization has lambdas of its own.
- A lambda that captures nothing is a value like a named function: `{code, null}`,
  no allocation. Its code is a function private to its object file, and a lambda
  may be written in a generic function or class that a library ships in its `.fly.h`.

`(Type name, …) {` and `() {` never begin an expression otherwise: a
parenthesized expression holds no type followed by a name, and conditions are
written without parentheses.

---

### 3.7 Closures {#closures}

A lambda that uses a local or a parameter of the code around it **captures** it:
when the lambda is created, the value is copied into the lambda's
**environment**, and the lambda reads that copy. The lambda may outlive the code
that made it.

```fly
(int)(const int) adder(const int k) {
    return (const int a) {
        return a + k               // k captured: a copy made when the lambda is created
    }
}

void main() {
    (int)(const int) add5 = adder(5)
    int r = add5(10)               // 15, adder has returned long ago
}
```

- **A capture is read-only.** Assigning it, `++`/`--`, passing it to a parameter
  that is not `const`, a receiver of `a, b = f()` and `delete` are errors
  (`'k' is captured: it cannot be assigned`). The copy is taken when the lambda is
  created: a later change of the variable outside is not seen inside, and the
  variable keeps its own value.
- **State shared with a lambda goes through an object.** An object is a
  reference: the lambda captures the reference, and its fields can be written.
  An object captured is never deleted by the lambda: its owner deletes it.

```fly
class Counter {
    int n
}

void main() {
    Counter c = new Counter()
    (void)() inc = () {
        c.n = c.n + 1                  // the object's field: allowed
    }
    inc()
    inc()                              // c.n == 2
    delete c
}
```

- **`this` is written.** In a method, a lambda reaches the object through `this.`:
  `this.n`, `this.m()`. A field or a method named without it is an error
  (`'n' is a field of the object: inside a lambda write 'this.n'`), so that a local
  `n` of the lambda can never be taken for the field. The lambda has the access of
  the method it is written in (`private`, `protected` members). `super` is not used
  in a lambda (`'super' cannot be used inside a lambda`). In a constructor or a
  field initializer `this` is only a receiver, so a lambda there cannot use it
  (the object is not complete yet).
- **Each kind of value is copied as a variable copies it**: a string or an array
  shares its buffer (one more reference), a struct is copied member by member, a
  function value shares its environment, a number, a bool, an enum or a pointer is
  copied. A lambda inside a lambda captures through the one around it.
- **The environment is reference-counted**, with the rules of strings and arrays:
  storing the value (a variable, a field, an element, a `fly.data` container, a
  struct member) takes one more reference; the end of a scope, an overwrite and the
  release of what holds it give one back; the last one releases the strings,
  arrays, structs and function values it captured and frees it. A lambda just
  created is moved into its first place. The count covers environments only, never
  objects, so no cycle can keep an environment alive. Like a string's, the count is
  plain while the program has one thread and atomic from its first thread on.
- **Cost**: a lambda that captures costs one allocation when it is created, and
  one count change per copy; a call through any function value is an indirect
  call that passes the environment as one more argument. A lambda that captures
  nothing allocates nothing.
- **A lambda whose value never leaves allocates nothing**: its environment goes
  on the stack of the code that creates it. That is the case for a lambda written
  as the argument of a `const` parameter that its function only calls, or lends to
  another such parameter, and for a local holding a lambda that is only called or
  lent that way:

  ```fly
  int count(const int n, const (bool)(const int) keep) {
      int c = 0
      for x in 1..n {
          if keep(x) {             // only called: the value stays in count
              c = c + 1
          }
      }
      return c
  }

  void main() {
      int limit = 5
      int n = count(10, (const int x) {
          return x > limit         // environment {limit} on main's stack
      })
  }
  ```

  The compiler decides it by reading the callee's body, so it needs the body:
  a function of the program, a generic function or a method of a generic class
  (its text is in the header), a method whose overrides are all known (a program
  build). A function of a library compiled apart, a call through a function value,
  a non-`const` parameter, a value stored, returned, captured or copied keep the
  environment on the heap. It is an optimisation only: the lambda reads the same
  copies, and what it captured is released when the call (or the local's scope)
  ends.

## 4. Variables {#variables}
<!-- informative -->

### 4.1 Local Variables {#local-variables}

Local variables are declared within functions or blocks.

**Syntax:**
```
LocalVar ::= [ Modifiers ] Type Identifier [ '=' Expression ]
```

**Examples:**
```fly
void main() {
    // Simple declaration
    int x = 10

    // Without initialization
    bool flag

    // Constant local variable
    const int limit = 100
}
```

A local is known from its declaration to the end of the block that declares it
([9.2](#block-statements)). One scope declares a name once: a second declaration of it
is an error, `'a' is already declared in this scope`. A name used where no declaration
of it is in scope is `cannot find 'nope' in this scope` ([8.1.2](#expression-identifiers)).

```fly compile_fail
void main() {
    int a = 1
    int a = 2               // error: 'a' is already declared in this scope
    int b = nope + 1        // error: cannot find 'nope' in this scope
}
```

**A local without an initializer** holds the zero value of its type: `0`,
`0.0`, `false`, `""`, `null` for an object, a function value and a `pointer`; an
enum holds its first constant, and a struct takes the initializers of its fields
(the others at their zero value, see [Section 6.2](#structure-declaration)).
An array needs a size or an initializer ([3.2](#array-types)).

**Local constants.** A `const` local is read-only: it takes its value from its
initializer and is never assigned again. Assigning it, `++`/`--`, a receiver of a
multi-assignment (`a, k = two()`) and passing it to a parameter that is not
`const` are errors (`cannot assign to 'k': it is declared 'const'`); for the
argument a note points at the parameter (`parameter 'x' of 'bump' is not 'const':
the call may write 'k'; declare it 'const' or pass a copy`), since the call passes
the variable itself. A copy (`int c = k`) or an expression (`bump(k + 0)`) may be
passed. `const` protects the variable, not the object it refers to: through a
`const` local `p.x = 1` writes the object's field.

When the initializer is a **constant** — built only from literals, enum constants,
`static const` fields, local constants declared before it, and the operators and
casts over them — the local is a constant itself: the compiler knows its value,
checks the arithmetic that reads it as it checks arithmetic between literals (an
overflow or a division by a constant zero is a compile error), and accepts it
as a `case` label ([9.4](#switch-statement)). A `const` local with any
other initializer, such as a call, stays a read-only variable computed when the
program runs. No function call is evaluated at compile time.

```fly fragment
void func(const int n) {
    const int WIDTH = 4                  // a constant
    const int AREA = WIDTH * K.HEIGHT    // a constant: K.HEIGHT is a static const
    const int total = n * WIDTH          // read-only, known only at run time
    const int size = compute()           // read-only, known only at run time

    switch n {
        case WIDTH:                      // a constant is a label
            io.printLn("one row")
        case AREA:
            io.printLn("full")
        default:
            io.printLn("other")
    }
}
```

Constants are never declared at file level: Fly has no global variables,
constants included. A constant shared by several functions is a `static const`
field of a class (`K.HEIGHT`).

### 4.2 Variable Initialization {#variable-initialization}
<!-- informative -->

#### 4.2.1 Basic Types {#initialization-basic-types}
<!-- informative -->

```fly
void main() {
    bool flag = true
    int count = 42
    float value = 3.14
    string message = "Hello"
}
```

#### 4.2.2 Null Initialization {#null-initialization}

```fly fragment
MyClass obj = null
Type instance = null
pointer p = null        // the address 0, as p = 0
```

**What takes `null`.** An object, a function value and a `pointer`: there `null`
is no object, no function and the address 0, where it is assigned, passed and
returned. An object and a `pointer` are also compared with it (`p == null`); a
function value is not (see [3.5](#function-types)). Every other type has its
own value for "nothing": `0`, `false`, `""`, `{}`, the first constant of an enum,
a struct with its initial fields. `null` there is an error at its place:

```fly compile_fail
void main() {
    string s = null         // error: cannot assign a value of type 'null' to a variable
                            //        of type 'string' (write "")
    int[] xs = null         // error: write {}
    int n = null            // error
    bool none = s == null   // error: 'string' and 'null': write s == ""
    if null {               // error: a condition must be a 'bool' or a number, not 'null'
    }
}
```

**`null` and overloads.** A `null` argument where one overload takes an object and another
a `pointer` calls the one that takes the object:

```fly
import fly.os.io

class Node {
}

string kind(const pointer p) {
    return "pointer"
}

string kind(const Node n) {
    return "object"
}

void main() {
    io.printLn(kind(null))      // object
}
```

A method call or a field access on a `null` reference **fails** with code 2993,
in every build:

```fly fail
class Box {
    int size() {
        return 0
    }
}

void main() {
    Box b = null
    int n = b.size()     // fails: error RuntimeError.NULL (2993): null reference:
                         //   calling 'size' on a null 'Box' at main.fly:9:5
}
```

It is a failure like any other: a `handle` catches it, it leaves the function, and
unhandled it reaches `main`, which prints it and runs the end-of-`main` release of
the objects not deleted. In a `nofail` function it stops the program at the
function's edge. Access through `this` is not checked, since the caller already
checked it.

A reference the compiler knows is not null gets no check, so a function whose
accesses are all of that kind cannot fail through them:

- `this`;
- a local variable or a parameter after `x = new T(…)`, after `x = y` with `y`
  known, and after an access of its own: once `x.f` is checked, `x.g` is not;
- where a condition proves it: inside `if x != null { … }` and
  `while x != null { … }`, on the right of `x != null && …`, in the `else` of
  `if x == null`, and after an `if x == null { … }` whose block cannot reach the
  end of the `if` (it ends with `return`, `fail`, `break` or `continue`).

```fly fragment
int area(Rect r) {
    if r == null {
        return 0
    }
    return r.w * r.h     // no check here: area cannot fail
}
```

Writing the variable (an assignment, `delete x`) forgets what was known of it. A
field (`this.next`) is never known: any call may change it. Inside a loop, what
was known before the loop counts only when the loop does not write the variable.

The check is a compare and a branch before the access. The message is put
together only when the failure happens, from one copy of each text and file name
per module.

#### 4.2.3 Array Initialization {#array-initialization}

```fly
void main() {
    // Empty array
    byte[] empty = {}

    // Array with values
    byte[] values = {1, 2, 3, 4, 5}
    int[] numbers = {10, 20, 30}

    // Fixed-size array
    byte[3] buffer = {1, 2, 3}
}
```

When a declaration gives both a size and an initializer, the **initializer
decides the length** and the size written is ignored: `byte[3] b = {1, 2}` has 2
elements, `byte[2] c = {1, 2, 3}` has 3.

#### 4.2.4 Struct Literal Initialization {#struct-literal-initialization}

A brace literal that contains `field = value` pairs builds a **struct value**. Plain comma-separated values (without `=`) build an array value (see above); the two forms are distinguished by the presence of `field =`.

A field the literal does not give takes its initializer (`int x = 4` in the struct, see [Section 6.2](#structure-declaration)), or its zero value.

```fly
struct Point {
    int x
    int y
}

void main() {
    // Struct value — field = value pairs
    Point p = {x = 10, y = 20}

    // Array value — bare values
    int[] xs = {10, 20, 30}
}
```

---

## 5. Functions {#functions}
<!-- informative -->

### 5.1 Function Declaration {#function-declaration}

Every function and method **must** declare a **return type** before the function name — this is mandatory. A function that produces no value declares `void`. When a non-`void` return type is present, the body must hand a value back with `return expr` on every path; the compiler adds a hidden output parameter to the signature and the return writes through it.

> **Important:** A missing return type is a compile error. Write `void doSomething() { … }`, not `doSomething() { … }`. The only exception is a **constructor** (a method named exactly like its class — see [§6.4](#class-members)). An interface method declares its return type too ([§6.3](#interface-declaration)).

**Syntax:**
```
Function    ::= [ Modifiers ] ReturnType Identifier
                [ '<' TypeParam ( ',' TypeParam )* '>' ]
                '(' [ Parameters ] ')' { 'nofail' | 'wipe' | 'wait' } [ Block ]
ReturnType  ::= Type ( ',' Type )*
```

A declaration without a body ends with its parameters (or the words after them): no
`;` follows it, and a `;` there is an error. Only three places declare a function or
a method without a body: a method of an interface ([§6.3](#interface-declaration)),
an abstract method ([§6.4](#class-members)) and a library header (`.fly.h`). A
function in a source file has a body.

**Examples:**
```fly
// Void function — declares 'void' explicitly
void doSomething() {
    // function body
}

// Function with a return type — `return` carries the value
int add(const int a, const int b) {
    return a + b
}

// Multiple return types — one return, values in declaration order
int,int minMax(const int a, const int b) {
    if a < b {
        return a, b
    } else {
        return b, a
    }
}

void main() {
}
```

`nofail` after the parameters says that no failure ever leaves the function: its callers
do not check for one, and a failure that reaches its edge stops the program (see
[Functions that cannot fail](#nofail)).

```fly
int twice(const int n) nofail {
    return n * 2
}

void main() {
    int x = twice(4)
}
```

`wipe` after the parameters makes the function free, when a call returns or
fails, every object the call created (see
[Functions that free what they create: `wipe`](#wipe-functions)).
`wait` after the parameters makes a call end only when the threads started
during it have ended (see
[Functions that wait for their threads: `wait`](#wait-functions)).
The three words may come in any order, each at most once.

### 5.2 Function Parameters {#function-parameters}

The `const` modifier on a parameter is **optional**. A `const` parameter is read-only inside the body (an input); a non-`const` parameter may be written and is the mechanism used for output parameters (including the hidden parameter generated for return values). A parameter may also declare a **default value** (see [Default values](#default-values) below). A call gives one argument for each parameter, in order, a parameter with a default value excepted, each of a type that goes to the parameter; any other call is an error ([8.6](#call-expressions)).

A variable, a field (`o.f`, `this.f`, `C.f`) or an array element (`a[i]`) passed to a non-`const` parameter is passed itself, not a copy, so a write in the callee reaches it. Any other argument (`n + 1`, `3`, the result of a call) has no place to write to: the callee writes a copy.

```fly
class Player {
    public int points
}

void addTen(int n) {
    n += 10
}

void main() {
    int[] scores = {1, 1}
    Player p = new Player()
    addTen(p.points)        // p.points is 10
    addTen(scores[0])       // scores[0] is 11
    addTen(scores[1] + 0)   // scores[1] is still 1
    delete p
}
```

The object and the index are evaluated once, with the arguments, before the call; an index out of range fails there. If the callee replaces the array meanwhile, it still writes into the array the element was in. The value goes both ways, so the types of a field or an element and of the parameter must each go to the other: an `int` field for a `long` parameter, or a field of type `Dog` for a parameter of its base class `Animal`, is an error; copy it into a variable first, and back after the call. What a [`wipe`](#wipe-functions) call leaves in a field or an element this way follows the rule of an assignment.

A `const` variable therefore cannot be passed there: `bump(k)` with `void bump(int x)` and `const int k` is `cannot assign to 'k': it is declared 'const'`, as `k = 4` is, with a note on the parameter (`declare it 'const' or pass a copy`); so is a `const` field. Pass it to a `const` parameter, or pass a copy (`int c = k` then `bump(c)`).

A parameter without `const` that the body never writes is reported by the `missing-const` warning (see [CLI — Warnings](@/docs/Fly-CLI.md)): the callee could write the caller's variable, so a parameter it only reads belongs as `const`. `const` protects the parameter itself, so writing a field or an element through it (`p.x = 1`) is allowed and does not count as a write.

**Syntax:**
```
Parameters ::= Parameter ( ',' Parameter )*
Parameter  ::= [ Modifiers ] Type Identifier [ '=' Value ]
```

**Examples:**
```fly
// const inputs (read-only)
void process(const int x, const float y, const bool flag) {
    // implementation
}

// Parameters without const are writable (e.g. output parameters)
void clamp(const int value, const int lo, const int hi, int result) {
    if value < lo { result = lo }
    elsif value > hi { result = hi }
    else { result = value }
}

// Default parameter value
void retry(const string url, const int attempts = 3) {
    // attempts defaults to 3 when the caller omits it
}

// Generic parameter without const (see §6.7)
T identity<T>(T v) {
    return v
}

void main() {
}
```

#### Default values {#default-values}

A parameter with `= value` may be left out of a call, which then passes that value. Arguments are matched by position, so only the last ones can be left out: `retry("u")` is `retry("u", 3)`. The same holds for a constructor, called by `new` or by `super(…)` ([6.8](#inheritance)): `super()` passes every default value of the base constructor, `super(a)` gives the first parameter and the defaults the rest.

The rules are checked where the function is declared, whether or not a call leaves the argument out:

- **The value is a constant**: a literal, `null`, the empty array `{}`, an enum constant, a `static const` field with a constant value, or an operation on them (`60 * 60`, `-1`, `!false`, a cast between integer types): what a [`case` label](#switch-statement) accepts, and strings, floating-point literals and `null` besides. A call, `new`, another parameter or a variable is `the default value of 'attempts' is not a constant: …`.
- **It fits the parameter**, like a written argument: `const int n = "three"` is `cannot assign a value of type 'string' to a variable of type 'int'`.
- **Every parameter after one with a default value has one too**: `int f(const int a = 1, const int b)` is `parameter 'b' needs a default value: it follows 'a', which has one`.

```fly
class Limits {
    static const int RETRIES = 3
}

enum Mode { FAST, SAFE }

void retry(const string url, const int attempts = Limits.RETRIES, const Mode mode = Mode.SAFE) {
}

void main() {
    retry("u")
}
```

```fly compile_fail
int pick() {
    return 3
}

void fetch(const string url, const int attempts = pick()) {   // error: not a constant
}

void main() {
}
```

The value is compiled into each call that leaves the argument out, not into the function. The constant may be one the caller cannot name (`Limits` above is not `public`): the caller gets its value. Across a library the value is written in the `.fly.h`, so **a program keeps the value it was built with until it is built again**, even when a newer library has another. A method called through a base class or an interface takes the default value written there, not the one of the override.

### 5.3 Visibility Modifiers {#functions-visibility}

Functions can have different visibility levels:

```fly
// No modifier: visible in its namespace only
void defaultFunction() {}

// Private function: visible in this file only
private void privateHelper() {}

// Public function (exported)
public void publicAPI() {}

void main() {
}
```

A `private` function belongs to its file: no other file can call it, not even
one of the same namespace, and each file of a namespace may have its own
`private` helper of a given name (see [11.1](#functions-visibility)).

`protected` is not a visibility for functions: it applies only to the methods
and attributes of a class (see [11.1](#functions-visibility)), and on a
function it is an error.

### 5.4 Return Values {#return-values}

A function hands a value back with `return expr`. The caller receives it as if the function returned by value — but the compiler generates a hidden by-reference output parameter, writes the value into it and then returns, so **the result is never copied out of the callee's frame**.

That is a statement about the calling convention, not a promise that returning is free. `return expr` is lowered to an ordinary assignment into that hidden slot and obeys the ownership rules of [6.6](#allocation-and-lifetime): returning a *borrowed* string — a parameter or a field — takes one more reference to its buffer, never a copy of the bytes; returning an array likewise transfers a reference without copying a single element.

```fly
// Looks like return-by-value to the caller…
int square(const int n) {
    return n * n
}

void main() {
    int x = square(5)   // x = 25
}
```

This resolves the classic C++ ergonomics/performance tension: in C++ you must choose between `File f = open(path)` (readable, but implies a copy) or `open(path, &f)` (efficient, but noisy). Fly does both with the same syntax — the source reads as a plain return, and the compiler silently passes `x` by reference to `square`.

**Every path must return.** In a function that declares a return type, reaching the closing brace without a `return` is a compile error rather than a silent zero. An `if` counts only when it has an `else` and every branch returns, a `switch` only when no case falls out of it and it has a `default` or handles every constant of the enum it selects on; `fail` also ends the function, and so does `while true` with no `break`. A `handle` never counts, even when its body ends in `return`: a failure in the body skips the rest of it, `return` included, and goes on after the handle.

```fly compile_fail
// error: 'classify' must return a value on every path
int classify(const int n) {
    if n > 0 {
        return 1
    }
}

void main() {
}
```

```fly compile_fail
void check(const string s) {
    if s == "" {
        fail 1, "empty"
    }
}

// error: 'parse' must return a value on every path —
// when check() fails, the return is skipped
int parse(const string s) {
    handle {
        check(s)
        return 1
    }
}

void main() {
}
```

```fly
void check(const string s) {
    if s == "" {
        fail 1, "empty"
    }
}

// fine: the value after a failure is written out
int parseOr(const string s) {
    handle {
        check(s)
        return 1
    }
    return 0
}

void main() {
    int v = parseOr("")
}
```

**Building a struct in place.** When every `return` in a body hands back the same struct local, that local *is* the caller's slot: its fields are written straight into the returned object and the return copies nothing. So the idiomatic shape below costs exactly what filling an output parameter by hand costs:

```fly fragment
Stat statOf(const string path) {
    Stat s
    s.size = sizeOf(path)
    s.mode = modeOf(path)
    return s          // no copy: `s` was the caller's Stat all along
}
```

**Writing into a value you are about to return.** An intrinsic that fills an output parameter needs a local to fill, which the return then hands back (this is standard-library code: `fly.llvm` can only be called from a `fly.*` namespace, see [Section 10.4](#reserved-namespaces)):

```fly fragment
public int size() {
    int n = 0
    fly.llvm.ptrReadInt(this.ptr, 8, n)
    return n
}
```

**Multiple return types** are returned in one statement, in declaration order:

```fly
int,int divmod(const int a, const int b) {
    return a / b, a % b   // quotient, remainder
}

void main() {
}
```

At the call site, a **multi-assignment** consumes every slot: list the
receiving variables (comma-separated) before `=` — they bind to the return
slots **in order**. Every receiver must be an **already-declared** variable
(a multi-assignment never declares: `int q, int r = divmod(17, 5)` is an
error), the right side must be a call, and the
receiver count must match the callee's return count exactly. The call writes
every receiver, so a `const` receiver is an error, the same as `k = …`
(a `const` field follows the rule of [§6.4](#class-members)). The receivers
take their values **after** the call returns, all together: an argument that
names a receiver reads its old value, so `p, q = swap(p, q)` swaps two structs
as it swaps two numbers. If the call fails, the receivers
keep their values. For example:

```fly fragment
void main() {
    int q = 0
    int r = 0
    q, r = divmod(17, 5)   // q ← 3, r ← 2
}
```

**`_` discards a value**. A receiver written `_` takes the value
of its slot and drops it, so a value that is not wanted needs no variable. It
may stand in any position, and more than once:

```fly fragment
void main() {
    int q = 0
    int r = 0
    q, _ = divmod(17, 5)   // q ← 3, the remainder is discarded
    _, r = divmod(17, 5)   // r ← 2, the quotient is discarded
}
```

A discarded string, array or struct is released at once; a discarded object is
not deleted, as with any value nobody keeps. `_` counts as a receiver, so the
receivers still match the return values one for one. `_` is not a variable:
it has no value to read (`int x = _` is an error: `'_' is not a variable: it
only discards a value in a multi-assignment (a, _ = f())`), it is not an
argument, and nothing can be named `_` — a variable, a parameter, a field, a
function or a type (`'_' cannot be declared: …`).

**A call with several return values is not a value**. Only a
multi-assignment takes its values, each one received or discarded with `_`.
Initializing or assigning a single variable from such a call, passing it as an
argument, returning it or using it as an operand is a compile error:

```fly compile_fail
int,int divmod(const int a, const int b) {
    return a / b, a % b
}

void main() {
    int q = divmod(17, 5)
    // error: 'divmod' returns 2 values: receive them with a multi-assignment,
    // and discard with '_' the ones not wanted (a, _ = divmod(…))
}
```

Written as a statement of its own, `divmod(17, 5)` still runs the call and
drops every value, like any call whose value is not used.

A `return` with the wrong number of values is a compile error, as is a value in a function declared `void`.

**A method** declares several return types the same way: an instance or a
`static` method, an interface method, an override. An override returns the same
types as the method it overrides ([§6.3](#interface-declaration)), and the
call through a base class or an interface runs the override. The header of a
`--lib` library lists every return type, so a program reaches such a method
through `-L` too.

```fly
interface Pair {
    int, int split(const int v)
}

class Digits : Pair {
    public int, int split(const int v) {
        return v / 10, v % 10
    }
}

void main() {
    Pair p = new Digits()
    int q = 0
    int r = 0
    q, r = p.split(47)   // q ← 4, r ← 7
    delete p
}
```

**Early exit** in a void function is a bare `return`:

```fly
void process(const int x) {
    if x < 0 {
        return   // exit early — no value
    }
    // continue processing
}

void main() {
    process(-1)
}
```

### 5.5 The Main Function {#main-function}

The `main()` function is the entry point of a Fly application.

**Syntax:**
```fly
void main() {
    // Application code
}
```

**Key Characteristics:**

1. **Function signature:** Must be declared as `void main() {}` with no parameters and void return type
2. **Entry point:** The application starts execution from `main()`
3. **Automatic error handling:** The main function has special error handling behavior

The signature is **enforced**, not merely conventional. Declaring a return type
on `main` — single (`int main()`) or multiple (`int, int main()`) — is a compile
error:

```
error: 'main()' must be declared 'void': the exit code comes from an unhandled 'fail', not from a returned value
```

`main` takes no parameters either: `void main(const int x)` is the
compile error `'main' takes no parameters: the command line is read with 'fly.os.env'`,
and the arguments are read with `fly.os.env`. The program sees every argument it was
started with, as many and as long as the system passes, in order and each whole (spaces
included): `env.argsGet()` gives the program first, then each argument, and
`env.argsCount()` counts them all.

```fly
import fly.os.env
import fly.os.io
import fly.data.List

void main() {
    List<string> args = env.argsGet()   // the program, then each argument
    io.printLn("{env.argsCount()} arguments, the program included")
    delete args
}
```

It follows that `main` cannot `return` a value: a `void` function has no output
parameter, so a value there is the ordinary "'return' cannot carry a value in a
function declared 'void'" error (a bare `return` still exits early). The process
exit code is not something `main` returns — it is derived from the error state
described next, so the only things a program can act on are `fail` (to set an
error) and `handle` (to stop one from propagating).

**Error Handling and Return Codes:**

When the application runs, `main()` automatically returns an exit code to the operating system:

- **Return 0:** If no unhandled errors occur (success)
- **Return `code`:** If an unhandled error occurs, the exit code is the error's
  code (`fail 404, "…"` → exit 404; a bare `fail` or a `fail` with only a
  message → exit 1). It is never `0`: on Linux and macOS, where the system keeps
  the low 8 bits of an exit code, a code that would read as `0` there
  (`fail 256`, `fail 512`) exits with `1` (see
  [The Main Function and Exit Codes](#main-exit-codes))

Before exiting with a non-zero code, `main()` also **prints the unhandled error to
stderr**: its code, with the enum constant it comes from when it has one, its
message, and where it comes from (see
[Where a failure comes from](#error-trace)):

```text
error AppError.BAD_PORT (1): empty port
  at parsePort  (config.fly:5:9)
  at loadConfig (config.fly:11:13)
  at main       (main.fly:21:5)
```

(`error 22: odd` for a plain number; without a message the line ends at the
code). This behavior is automatic—you don't explicitly return an integer from
`main()`, and only the *unhandled* error that is still recorded when `main()`
ends is printed; handled errors are never printed.

**Example 1: Successful Execution**
```fly
void main() {
    // Code executes successfully
    int x = 10
    int y = 20
    // Automatically returns 0 (success)
}
```

**Example 2: Unhandled Error**
```fly fail
void err0() {
    fail "Something went wrong"
}

void main() {
    err0()  // Error is not handled
    // Automatically returns 1 (failure)
}
```

**Example 3: Handled Error**
```fly
void err0() {
    fail "Something went wrong"
}

void main() {
    handle {
        err0()     // Error is caught and handled
    }
    // Continues execution
    // Automatically returns 0 (success)
}
```

**Example 4: Captured Error with Graceful Handling**
```fly
void riskyOperation() {
    fail "Operation failed"
}

void main() {
    handle {
        riskyOperation()
    }
    
    if error {
        // Error was caught and handled
        // Continue with fallback logic
    }
    // Automatically returns 0 (success)
}
```

**Best Practices:**

1. **Always handle errors in main:** an unhandled error ends the application with the error's code
2. **Use handle blocks:** Wrap risky operations in `handle` blocks to ensure graceful error handling
3. **Check error variables:** Use `if (error)` to detect and respond to errors appropriately
4. **Provide fallback logic:** When errors occur, provide alternative execution paths

**Summary:**
- `main()` is required (void return type, no parameters)
- Exit code 0 = success (no unhandled errors)
- Exit code of the failure (never 0) = an unhandled error occurred
- Use `handle` to catch errors and ensure successful exit

---

## 6. Classes and Structures {#classes-and-structures}
<!-- informative -->

### 6.1 Class Declaration {#class-declaration}

A class declares its base types after a colon. The grammar accepts a **comma-separated list** of base types: a class extends at most one class or struct and implements any number of interfaces.

**Syntax:**
```
Class    ::= [ Modifiers ] 'class' Identifier
             [ '<' TypeParam ( ',' TypeParam )* '>' ]
             [ ':' BaseType ( ',' BaseType )* ] '{' ClassMember* '}'
BaseType ::= NamedType
```

**Examples:**
```fly fragment
// Simple class
class MyClass {
}

// Public class
public class Application {
}

// Class extending a struct
class Derived : BaseStruct {
}

// Class implementing an interface
class MyImpl : Drawable {
}

// Class with a base struct and one or more interfaces
class Widget : BaseStruct, Drawable, Resizable {
}
```

> `abstract` and `final` may be applied as class modifiers (see [Section 11](#modifiers)); a class that is both `final` and `abstract` is an error. What a class inherits from its bases, and how its methods override theirs, is in [6.8](#inheritance).

**What a base can be.** A class extends a class or a struct and implements interfaces; a struct extends only a struct ([6.2](#structure-declaration)); an interface extends only interfaces ([6.3](#interface-declaration)). Nothing extends an enum, a builtin type (`int`, `string`), an array or its own type parameter (`class Box<T> : T`), and a base is listed once. Each of these is a compile error at the base, for example `'Point' cannot extend the class 'Box': a struct extends only a struct` or `'Square' lists 'Shape' twice among its bases`.

### 6.2 Structure Declaration {#structure-declaration}

Structures are value types similar to classes. A struct can only extend another struct.

**A struct declares only fields.** A method (a `static` one too), a constructor or a destructor in a struct is a compile error: `'hasNext' is a method: a struct declares only fields`, `'Point' is a constructor: a struct declares only fields`, `destructor 'delete()': only a class has a destructor, not a struct or an interface`. A struct is filled with a brace literal (`Point p = {x = 3, y = 4}`) or field by field; code that works on it is a function, and a type that needs methods is a class.

**Syntax:**
```
Struct ::= [ Modifiers ] 'struct' Identifier [ ':' Identifier ] '{' StructMember* '}'
```

**Examples:**
```fly
// Simple structure
struct Point {
    int x
    int y
}

// Public structure
public struct Vector {
    float x
    float y
    float z
}

// Struct extending another struct
struct Point3D : Point {
    int z
}

void main() {
}
```

A struct field may have an **initializer** (`int x = 4`). Every value of the struct starts from it, after the zero value: `new Point()`, a declaration `Point p`, a brace literal that does not give the field, a struct field inside an object or another struct, the base struct of a struct, the base struct of a class (see [Section 6.4](#class-members)), and each element of a sized struct array (`Point[3] ps`), in index order.

```fly
struct Pen {
    int width = 2
    string color = "black"
}

void main() {
    Pen a                     // width 2, color "black"
    Pen b = {color = "red"}   // width 2, color "red"
}
```

**A struct has no `==`.** Two structs are compared field by field, by the
program: `p == q` and `p != q` (and `<` and the others) on two structs are an
error, `two structs ('Point') cannot be compared with this operator:
compare their fields`.

**No cycles.** A type cannot be its own base, directly or through
others, and a struct cannot hold itself by value: a struct holds its struct fields,
the elements of its sized array fields and its base struct inline, so one that
holds itself has no finite size. Each is a compile error that shows the cycle:

```fly compile_fail
class A : B {             // error: class 'A' inherits from itself: A -> B -> A
}
class B : A {
}

struct S {                // error: struct 'S' contains itself by value: S -> P -> S
    P p
}
struct P {
    S s
}

void main() {
}
```

A class field is a reference, so a struct may hold an object of a class that holds
the struct (`struct Pair { Node node }` with `class Node { Pair pair }`).

An unsized array is a reference too, empty when the struct is created, so a struct
may reach itself through one, directly or through other structs, at any array
depth (`P[][]`). Its strings and arrays are released as deep as the data goes:

```fly
struct P {
    P[] more              // a tree of P: fine
    int v
}

void main() {
    P leaf = new P()
    P root = new P()
    root.more = {leaf, leaf}
}
```

### 6.3 Interface Declaration {#interface-declaration}

Interfaces define contracts for classes. An interface extends only interfaces, one or more.

**Syntax:**
```
Interface ::= [ Modifiers ] 'interface' Identifier [ ':' Identifier ( ',' Identifier )* ] '{' InterfaceMember* '}'
InterfaceMember ::= ReturnType Identifier '(' [ ParamList ] ')'
```

An interface method declares its return type like any function (`void` included)
and has no body; a class that implements the interface defines every method with
the same signature, or inherits it from a base class.

A method with the name alone is not enough: a class that
lacks one with the same parameters is an error that names it, and so is a class that
leaves out an `abstract` method of its base.

```fly compile_fail
interface Shape {
    int scale(const int by)
}

class Square : Shape {       // error: class 'Square' must implement inherited
                             //        abstract method 'scale(int)'
    public int scale(const long by) {
        return 1
    }
}

void main() {
}
```

**A generic interface with two type arguments is two interfaces**: `class C : Sink<int>,
Sink<string>` has the methods of both, and a call through a `Sink<string>` runs the ones
for `string`.

The compiler checks all of it: a method of an interface with a body (`method 'sides' has a body: a method of an interface declares only its signature`) and a field in an interface (`'count' is a field: an interface declares only methods`) are errors. So is a method that implements an interface method, or overrides a method of a base class, with another return type: `'name' returns another type than the method it overrides in 'Named': an override has the same signature, return types included`, with a note at the method it overrides.

**Examples:**
```fly
// Simple interface
interface Drawable {
    void draw()
}

// Public interface
public interface Serializable {
    void serialize(const string path)
    bool deserialize(const string data)
}

// Interface extending another interface
interface Resizable : Drawable {
    void resize(const int width, const int height)
}

// Interface extending two interfaces
interface Widget : Resizable, Serializable {
    string name()
}

void main() {
}
```

**An interface with several bases** has the methods of each base and its own: a
class that implements `Widget` implements `draw`, `resize`, `serialize`,
`deserialize` and `name`, and a `Widget` variable calls any of them. A `Widget`
is accepted where a `Resizable`, a `Drawable` or a `Serializable` is expected. A
method that two bases declare with the same signature (both extending one
interface, for example) is one method.

### 6.4 Class Members {#class-members}

Classes can contain fields (attributes) and methods.

**Each member is declared once.** Two fields with one name, two methods (or two constructors) with the same parameter types, two parameters with one name, are errors at the second, with a note at the first: `field 'f' is already declared in 'Box'`, `method 'k' with the same parameter types is already declared in 'Box'`, `parameter 'a' is already declared`. Two methods that differ only in the return type are the same method declared twice. The same holds for the fields of a struct and the methods of an interface. A field and a method may share a name (`int size` and `int size()`), and overloads differ in their parameter types.

**A method without a body is abstract**, and only an abstract class (or an interface) declares one: in any other class it is an error (`declare 'Shape' abstract or give the method a body`); an `abstract` method has no body, and one written with a body is an error ([11.5](#abstract-and-final)).

**Constructors** are methods whose name is **exactly the class name** and which declare **no return type**. They are the one exception to the mandatory-return-type rule and run when the object is created with `new` (see [§6.5](#object-creation)).

**Destructors** are written `delete()`: the reserved word `delete`, no parameters, no return type and no modifier. A class has at most one, and only a class has one (not a struct, an interface or an enum). `delete x` runs it, never a call: it holds the logic that deletes the objects the class owns (see [Destructors](#destructors)).

```fly fragment
public class Tree {
    Node root

    public Tree() {
        this.root = new Node()
    }

    delete() {
        delete this.root
    }
}
```

**`this`** is available inside any instance method and refers to the current object. Use `this.field` to access members.

**A method of the object called without `this.`** is called on `this`: inside an instance method, a constructor or a suite, `name()` is `this.name()`, dispatched the same way (a subclass that overrides `name` runs its own). The methods of the base classes are found too, before a function of the same name from outside the class, which is then called with its namespace (`app.name()`). Where there is no object (a `static` method, the initializer of a `static` field) the call is an error, `'name' is a method of the object: here there is no 'this' to call it on`. Inside a lambda `this.` is still written (see [Lambdas](#lambdas)).

```fly compile_fail
class Box {

    string tag = "box"

    string name() {
        return this.tag
    }

    string outer() {
        return name()       // this.name()
    }

    static string label() {
        return name()       // error: no `this` in a static method
    }
}

void main() {
}
```

**In a constructor `this` is only a receiver**. In a constructor, and in an instance field initializer, `this` may be used to read or set a field and to call a method — `this.x`, `this.x = v`, `this.m()` — and nothing else. The object is not complete yet, and a constructor that fails releases it (see [A `new` that fails](#class-allocation)), so a copy of `this` kept elsewhere would point at released memory. Any other use is a compile error, `'this' can only be a receiver (this.x, this.m()) in a constructor or a field initializer`: assigned (`Reg.last = this`, `Node self = this`), passed as an argument (`list.add(this)`, `f(this)`), placed in an array value (`{this}`), compared. In every other method `this` is an ordinary value. A program that registers a new object does it after the `new`, where the object is complete:

```fly fragment
Node n = new Node()
Reg.last = n
```

Not covered: a method called from the constructor (`this.m()`) can still store `this` somewhere, and the constructor can fail after it. Like using an object after `delete`, that is the program's responsibility.

All other methods require a return type (`void` for methods that return nothing).

**`private` members** belong to their class: a `private` field is read and written, and a `private` method called, only from the class that declares it ([11.1](#functions-visibility)).

**`const` fields** are read-only. A `static const` field takes its value from its initializer and is never assigned: `K.A = 2`, `K.A += 1`, `A++` inside the class and a write in a constructor are errors. An instance `const` field without an initializer is set once, by a constructor of the class that declares it, on its own object (`this.v = …`, `v = …`, or as a receiver of a multi-assignment, `a, v = f()`). Every other write is an error: another method, another object (`o.v = …`), a subclass constructor (`super.v = …`), a field that has an initializer, `+=`, `++`/`--` and `delete`. The error is the same as for a `const` local: `cannot assign to 'v': it is declared 'const'`.

**Field initializers.** A field may be declared with an initializer (`int count = 4`). An **instance** field's initializer runs when the object is created: after the object is zeroed and before any constructor, for every field that has one, inherited fields first and then the class's own, in declaration order, whether or not the constructor calls `super(...)`. So a constructor already sees the initialized values. An initializer may read the fields declared before it, with `this` as a receiver only (see above). If it fails (a call that `fail`s), the `new` fails and releases the object (see [A `new` that fails](#class-allocation)). A **`static`** field's initializer that is a constant — a literal, an enum entry, a `static const` field, or the operators and casts over them (`static const int B = A * 2 + 1`, `static const byte W = (byte)300`) — is the field's initial value, and no code runs for it. Any other one (`static List<int> xs = new List<int>()`, `static int n = compute()`) runs before `main`, as described below. An initializer may call a method declared after it, and initializers are checked like a declaration's (`int f = "abc"` is an error); a constant initializer that overflows its type or divides by zero is an error.

**Sized array fields.** A field declared with a size and no initializer (`int[2] a`, `Cell[3] cells`, `int[2][3] grid`) is built when the object is created, like a sized local (see [Arrays](#array-lifetime)): numbers at zero, struct elements with their field initializers, class elements with their no-argument constructor, every dimension. It is built with the field initializers, in declaration order, for a class (`new`) and for a struct (`P p`, `new P()`, a brace literal that does not give the field, a nested struct field, each element of a sized struct array). An element that fails to build fails the creation. A brace literal or an initializer that gives the field replaces the building. The array is an array like any other: a copy of the struct shares it (one more reference), and it goes with the last reference. A `static` one (`static int[2] a`) is built before `main` (see below).

**Static initializers that are not constants** run **before `main`**, whether the program uses the field or not. After that an access is a plain read or write of a variable: it runs no code, it cannot fail and it never waits.

**Static fields of a struct type.** The struct lies in the static variable, and it is read, assigned whole or member by member, copied and passed like a struct field of an object. Declared with no value, it starts at zero, or from the initializers of the struct's members when it has any:

```fly
struct Point {
    int x
    int y = 2
}

class Grid {
    static Point origin = {x = 1}
    static Point last
}

void main() {
    Point p = Grid.origin       // a copy: {1, 2}
    Grid.last.x = 9
    p = Grid.last               // {9, 2}
}
```

```fly
import fly.data.List

class Registry {
    static int version = 3                          // a constant: the initial value
    static List<string> names = new List<string>()  // runs before main
    static int loaded = load()                      // runs right after `names`

    static int load() {
        names.add("default")       // `names` is declared before `loaded`: already set
        return 1
    }
}

void main() {
    int v = Registry.version       // 3
    int n = Registry.loaded        // 1: a plain read, `load` ran before
}
```

- **Constants come first.** What is made only of constants is ready before any initializer runs: a constant, an array with a constant size (`static int[3] slots`), a struct whose members start at constants, a brace literal of constants (`static string[] days = {"mon", "tue"}`), a function used as a value. A value that needs code of the program, such as a call, `new` or an array of objects, takes its turn with the others.
- **Inside a file** the initializers run in the order they are written, across all its classes.
- **Among files**, a file runs after those that hold the static fields its initializers use, also through the functions, constructors and lambdas they reach. Files with no link between them, or that need each other, go in the alphabetical order of their paths, so every build has the same order. Two uses are not followed: a method called through an interface, and the function called through a function value that another function made. A call to a method follows the method of the variable's type, not its overrides.
- **Libraries** start before the program that uses them, each after the libraries it uses itself, and each once. A library is used when the program imports one of its namespaces or names something of it in full; then all its static fields get their values. Static and dynamic libraries work alike. One that is linked and never used does not start.
- **Read too early**, a field holds its zero value: `0`, `false`, `""`, an empty array, `null`. This happens for a field written further down, and for two files that need each other:

```fly
import fly.os.io

class Pair {
    static int early = Pair.next()     // 1: `last` is still 0
    static int last = Pair.load()      // 5
    static int late = Pair.next()      // 6

    static int load() {
        return 5
    }

    static int next() {
        return last + 1
    }
}

void main() {
    io.printLn("{Pair.early} {Pair.last} {Pair.late}")   // 1 5 6
}
```

- **A failing initializer** ends the program: no `handle` of the program can be around it. The failure is reported like one that `main` leaves behind (`error <code>: <message>`, with its trace), the exit code is the same, neither `main` nor the initializers after it run, and the objects made so far are released. A test program ends in the same way, before its first suite. To go on with another value, put the `handle` in the function the initializer calls.
- **At the end of the program** the object a static field refers to is released with everything else and is not reported as not deleted (see [§6.6](#allocation-and-lifetime)).

**Examples:**
```fly
public class Person {
    // Private fields
    private string name
    private int age
    
    // Public field
    public bool isActive
    
    // Static field
    static int instanceCount = 0
    
    // Constructor — same name as the class, no return type
    public Person(const string personName, const int personAge) {
        this.name = personName
        this.age = personAge
        this.isActive = true
        instanceCount++
    }
    
    // Public method with return type
    public string getName() {
        return this.name
    }
    
    // Private void method
    private void validate() {
        // validation logic
    }
    
    // Static method with return type
    public static int getCount() {
        return instanceCount
    }
}

void main() {
    Person p = new Person("John", 30)
    delete p
}
```

### 6.5 Object Creation {#object-creation}

Objects are created with `new`, which invokes a constructor. A class that declares no constructor has one that takes no arguments and does nothing. An `abstract` class has no objects of its own: `new` on it is an error, `cannot create 'Shape' with 'new': it is declared 'abstract'`; a variable of its type holds an object of a subclass. A class that declares constructors is created only through them: `new A()` is `no function or method named 'A' matches this call` when every constructor of `A` wants an argument (one whose parameters all have default values takes none). How the memory is reclaimed depends on whether the type is a `struct` or a `class`: a struct goes at the end of its scope, an object of a class goes at the `delete` statement that releases it (see [§6.6](#allocation-and-lifetime)).

**Examples:**
```fly fragment
// Create a class instance (heap-allocated)
MyClass obj = new MyClass()

// Construct with arguments and call a return-type method
Person person = new Person("John", 30)
string name = person.getName()   // name = "John"
int count = Person.getCount()    // count = 1
```

---

### 6.6 Allocation and Lifetime {#allocation-and-lifetime}
<!-- informative -->

The `new` keyword allocates a new instance. Where the memory comes from — and how it is reclaimed — depends on whether the type is a `struct` or a `class`. A class instance is released with `delete`.

#### Struct: stack-allocated, freed automatically {#struct-allocation}

A `new` on a `struct` allocates the data on the **stack** (via LLVM `alloca`). It is freed automatically when the enclosing scope exits — nothing to release manually.

```fly
struct Point {
    int x
    int y
}

void process() {
    Point p = new Point()   // ← stack alloca
    p.x = 10
    p.y = 20
}   // ← p released automatically when the scope exits

void main() {
    process()
}
```

#### Class: heap-allocated, released with `delete` {#class-allocation}

A `new` on a `class` allocates on the **heap** — the runtime's own **object heap**, which knows every live object (see [Objects never deleted](#leak-report) below). The object belongs to the program until **`delete x`** releases it, which:

1. does nothing when `x` is `null`;
2. runs the **destructor** of the object's class, then those of its base classes (see [Destructors](#destructors)) — that is where a class releases what it owns: the objects in its fields, a buffer;
3. releases the object itself. Steps 2 and 3 follow the class the object was created with, not the type of `x`;
4. sets `x` to `null`, so a second `delete x` is harmless and a later use of `x` is a use of `null`, a failure with code 2993, instead of reading freed memory.

After the destructor, `delete` releases the **values** the object's fields hold: the buffer of each `string` field, one reference to each array field, and the strings and arrays of each `struct` field — the base classes' fields included. It never deletes the **objects** its fields refer to: the class's destructor deletes them, or the caller does before the `delete`.

**Another reference to a deleted object** (`Node b = a`, `delete a`, then `b`) is not `null`, and using it is an error the program must not make. The object heap limits what it can do:

- **A method call** through it stops the program: `delete` gives the object its class's *dead* method table, and every entry stops with `error 134: use of a deleted 'Node'` (exit code 134), also through an interface. A method that is called by name, without the table — a method of a `final` class, a `final` method, a `private` one, a generic method — looks at the object's table before the call and stops in the same way. Through `this` and `super` such a call is not checked: the call that reached the method already was.
- **A field** read or written through it is not checked: it reads what the object held, or writes into the freed slot. A freed slot is only ever reused by an object of the **same class**, so it can reach an object of its own class, never one of another: no `Account` is reached through a deleted `Box`. The heap keeps none of its own data in a freed slot either.
- These cost nothing on a call through the method table or on a field access: one store at each `delete`, and the memory of keeping each class's spans apart (about 1% for the compiler compiling itself). A call by name pays one look at the object's table.

**Reach the fields of an object through its methods.** Since a method call on a deleted object stops and a field access does not, a field that other code reads or writes directly is the one place where a use after `delete` goes unseen. Declare the fields `private` (a field without a modifier is reachable from anywhere, [11.1](#modifiers-visibility)) and give the class the methods that read and change them: the object then also keeps to itself how it holds its data. A method this short is called by name or inlined: what it adds to the field access is the look at the object.

```fly fragment
public class Counter {

    private int n

    public int count() {
        return this.n
    }

    public void add(const int k) {
        this.n = this.n + k
    }
}

Counter a = new Counter()
Counter b = a
delete a
int k = b.count()     // error 134: use of a deleted 'Counter'
                      // with a field `public int n`, `b.n` would read the deleted object
```

Inside the methods of the class, `this.n` is not checked: the call that reached the method was. A method that reads a field of **another** object of its class (`other.n`) reads it as any field access does.

Deleting through **another** reference an object that is already gone — `Node b = a`, `delete a`, `delete b` — stops the program: `error 134: double delete of a 'Node' at main.fly:4:5`, exit code 134. The object heap no longer counts the object as live, so the second `delete` is caught before it runs anything.

The check holds **until the freed slot is reused**. A reference is an address, nothing more: once a `new` of the same class takes the slot (the next one usually does), the old reference points at the new object, and a second `delete` through it deletes that object, with no error. A freed slot goes to the same class only, so such a `delete` never reaches an object of another class, and the next method call on the object it deleted stops with `use of a deleted …`:

```fly fragment
R x = new R()
R y = x
delete x
R z = new R()      // takes x's slot
delete y           // deletes z: no error
int n = z.get()    // error 134: use of a deleted 'R'
```

A `delete` that reaches the object **from its own destructor** — a node whose `next` is itself, two nodes that delete each other — is a double delete too: `delete` marks the object as dying before its destructors run, so the inner `delete` stops with `error 134: double delete of a 'Node'` at its own position instead of running the destructors again until the stack overflows.

The target must be a variable, a parameter or a field holding a class or interface reference; it cannot be `this`, a `struct` or a `const` variable.

**A `new` that fails.** When a field initializer, a constructor argument or the constructor itself fails, the object is only half built. The `new` gives its memory back before the failure goes on. Its destructor does **not** run: the object was never built. The values its fields took before the failure (strings, arrays, struct members) go with it; an object a field refers to does not: a constructor that fails after it set one deletes it itself, before the `fail`. An element of a sized array that fails stops the declaration the same way (see [Arrays](#array-lifetime)); with more than one dimension the rows already built go too, the last one first, each from its last element.

```fly fragment
public class Box {
    Res inner

    public Box(const bool bad) {
        this.inner = new Res()
        if bad {
            delete this.inner      // nothing else releases it
            fail 1, "bad box"
        }
    }

    delete() {
        delete this.inner
    }
}
```

**A destructor that fails.** A destructor may fail like any method (a `fail`, a failing call, an index out of range), and that is an ordinary failure, checked and propagated: a `handle` catches it, or `main` reports it and exits with its code.

- **`delete x`:** the base destructors still run, the object is still released and `x` set to `null`; then the failure goes on from the `delete`, as from a failing call. The statement after it does not run. When a base destructor fails too, the first failure is the `delete`'s and the later one is attached to it.
- **The release at the end of `main`** of the objects never deleted (see [below](#leak-report)): when `main` ended cleanly, the first destructor that fails is reported like an unhandled failure and sets the exit code; the other objects are still released.
- **Two failures at once.** A destructor that fails while another failure is already in flight — the deletion of the elements already built of a sized array that failed, the release at the end of a `main` that failed — does not replace it. The **first** failure stays the failure (its code, its message, the exit code); each later one is **attached** to it, like Java's suppressed exceptions. Nothing is dropped and nothing is overwritten. Unhandled, `main` reports the first failure and then each attached one, in order (`  also: error 43: free`); a `handle` that consumes the failure consumes the attached ones too.

A destructor that fails does not stop the release of its object, nor that of the other objects released with it.

```fly
import fly.data.List

void main() {
    List<int> l = new List<int>()     // ← heap allocation
    l.add(1)
    l.add(2)
    // … use l …
    delete l                          // ← List's destructor, then the object, then l = null
}
```

#### Releasing is written by the program {#explicit-release}

Every object is created with `new` and released by an explicit `delete`, and nothing else releases it: not the end of a scope, not a `return`, `break` or `continue`, not a failure. What costs nothing at run time is what the program writes.

- **Locals.** A function deletes its objects before it leaves, on every path that must release them. A failure that propagates out of a function does **not** delete its locals: a function that must release them catches the failure with `handle`, deletes, and fails again.

  ```fly fragment
  int compute() {
      Res r = new Res()
      int v = 0
      handle {
          v = step(r)            // may fail
      }
      bool failed = error
      delete r
      if failed {
          fail 50, "compute"
      }
      return v
  }
  ```

- **Fields.** An object's fields are the class's to release: its destructor deletes them (the base classes' destructors run after it by themselves), or the caller deletes them before the `delete`. A class may hold a field of its own type, so a linked list is released node by node by its destructor. For a long chain, walk it with a loop rather than `delete this.next` (see [Destructors](#destructors)): each nested `delete` takes a level of the stack.

  ```fly fragment
  public class Box {
      Res inner

      public Box() {
          this.inner = new Res()
      }

      delete() {
          delete this.inner
      }
  }

  void main() {
      Box b = new Box()
      delete b   // ← Box's delete() deletes b.inner, then the Box goes
  }
  ```

- **Returned objects.** A function that returns an object hands it to the caller, which deletes it; a function that returns a value computed from its objects computes it first, then deletes them, then returns the value.

**Destruction follows the real class.** An object is destroyed as the class it was created with, whatever the type of the reference that lets it go: `delete` through a base class or an interface runs the destructor of the object's own class, then those of its bases.

```fly fragment
public class Shape {
}

public class Poly : Shape {
    Res points

    public Poly() {
        this.points = new Res()   // a field only Poly declares
    }

    delete() {
        delete this.points
    }
}

void main() {
    Shape s = new Poly()
    delete s   // ← Poly's delete() deletes s.points, then the Poly goes
}
```

#### Destructors: `delete()` {#destructors}

A class releases what it owns in its **destructor**, `delete()`: a member written like a constructor, named by the reserved word `delete` — the statement that runs it.

- **Shape.** `delete` and empty parentheses, no parameters, no return type, no modifier (`public`, `private` or `protected` on it is an error: every `delete` can run it). A class has at most one. A struct, an interface or an enum has none. Each of these is a compile-time error: `destructor 'delete()' takes no parameters`. `delete` is a reserved word, so no method can have that name: `void delete()` is a destructor written with a return type (an error), never a method.
- **Only `delete` runs it.** It is never called (`x.delete()` does not exist). `delete x` runs the destructor of the object's dynamic class through the release entry of its method table, then frees the object: no cost beyond the call.
- **The base classes.** After its own body, a destructor runs its base class's destructor, and so on up the hierarchy: derived first, base last. A class without a destructor whose base has one runs the base's. A base destructor is never called by hand.
- **A destructor that fails** is a failure of the `delete` (see [A destructor that fails](#class-allocation)): the base destructors still run and the object is still freed.
- **A `new` that fails** runs no destructor: the object was never complete.
- **The object being deleted** is dying while its destructors run: a `delete` that reaches it again from them (a cycle, a field that refers back to it) stops the program with `error 134: double delete of a '…'`.
- **Long chains.** A destructor that deletes the next node (`delete this.next`) runs one destructor inside the other, one stack level per node: a list of a few tens of thousands of nodes overflows the 8 MB stack (`fatal error: stack overflow`). For a chain that can be long, detach each node before deleting it, so its own destructor finds nothing to follow:

  ```fly fragment
  public class Node {
      Node next

      delete() {
          Node n = this.next
          this.next = null
          while n != null {
              Node m = n.next
              n.next = null      // n's destructor sees no next
              delete n
              n = m
          }
      }
  }
  ```
- **Objects left at the end of `main`** run their destructors there: the release at the end of `main` runs them before it frees the memory (see [below](#leak-report)).
- **Libraries.** A library's header declares the destructor (`delete()`), so a program deletes the library's objects with the library's logic, and a subclass it declares runs its own destructor, then the library's.
- **`free()`.** `free` is an ordinary method name: neither `delete` nor the end of `main` calls it. A class that declares `free()` with no parameters and has no destructor in its hierarchy gets a warning — `'delete' does not call 'free()': 'Node' has no destructor, write 'delete() { ... }' to release what it owns`, switched off with `--no-warn=free-not-destructor` — since what its `free()` releases would stay: move that body into `delete() { … }`. The `fly.data` containers empty with `clear()`.

```fly fragment
public class Base {
    Res a

    public Base() {
        this.a = new Res()
    }

    delete() {
        delete this.a          // runs second
    }
}

public class Leaf : Base {
    Res b

    public Leaf() {
        super()
        this.b = new Res()
    }

    delete() {
        delete this.b          // runs first; Base's delete() follows by itself
    }
}
```

**`new unique`, `new shared` and `weak h` are errors** that name the replacement:

```
main.fly:8:13: error[removed-allocation]: 'new unique' was removed from the language: create the object with 'new' and delete it with 'delete'
```

> **A `new` requires `delete`.** An object belongs to the program until a `delete` releases it: leaving the scope of the variable that holds it releases nothing, and an object that is never deleted is reported at the end of `main` (see below).

#### Strings: shared by reference count, freed automatically {#string-lifetime}

`string` values are heap-backed but managed for you. A string's buffer carries an 8-byte **reference count** before its bytes, as an array's does; the value itself is `{ptr, len, off}`, 16 bytes, with `ptr` at the bytes:

```
value:   { ptr ──┐ , len = 4, off = 0 }
                 ▼
buffer:  [ count, 8 bytes ][ c i a o ]
```

`off` is how far `ptr` is from the first byte of the buffer: the count is at `ptr - off - 8`. It is 0 for a string that is a whole text, which is every string a program gets today: no function returns a value that points inside a text.

Storing a string somewhere takes **one more reference** to its buffer; the end of a scope, an overwrite and the release of the container that held it give one back; the last one frees the buffer. The bytes are never copied: an assignment costs an increment and a decrement, whatever the length.

```fly
import fly.str

void demo() {
    string s = str.toUpper("hello")  // a fresh buffer, count 1
    string t = s                     // the same buffer, count 2
    s = str.toLower("WORLD")         // s gives its reference back (count 1) and takes the new buffer
}   // ← t gives back the last reference: "HELLO" is freed; then "world"

void main() {
    demo()
}
```

**Strings never change in place where anyone can see it.** Every operation that produces a string — a concatenation, `+=`, a function of `fly.str` — gives a string of its own, so sharing is never seen. When the left side of an append holds the only reference to its buffer — `s += t` or `s = s + t` on a local, a field or an element, and the intermediate results of `a + b + c` — the buffer grows in place instead of being copied: a loop of `s += "x"` does not copy the whole string at each round. `+=`, when the buffer has to grow, takes half as much again: the next appends write into the spare room, so the loop costs in proportion to the text, and a string grown this way may hold up to about half of its length in spare memory. When the buffer is shared, the append copies, and the other holders keep the old value:

```fly fragment
string a = "ciao"
string b = a      // a and b share one buffer
b = b + "!"       // b gets a new buffer: b == "ciao!", a == "ciao"
```

**Every slot that holds a string holds a reference**: a local, a field, an element of an array, a member of a struct, an element of a `fly.data` container. An assignment gives back the reference it replaces, and the container gives back what it holds when it goes — an object at its `delete`, an array with its last reference, a struct at the end of its scope.

Storing into a slot takes one of three forms, chosen by what the right-hand side is:

| Right-hand side | What is stored | Why |
|---|---|---|
| a string **literal** | the literal itself | a literal lives in static memory with an **immortal** count (2^62): references taken and given back never bring it near zero, so it is never freed |
| a string **lvalue** — variable, parameter, field, member, **array element** | one more **reference** to its buffer | the original keeps its own reference |
| a **fresh producer** — a call result, a concatenation | the buffer as-is, **moved** | it already holds the one reference the slot needs |
| `return x` of one local string or array | the local's own reference, **moved** | nothing else holds it after the return: no reference taken and given back |

```fly
void demo(const string param) {
    string a = "hello"        // the literal: no allocation
    string b = a + "!"        // moved — a fresh buffer, count 1
    string c = b              // b's buffer, count 2
    string d = param          // param's buffer, one more reference: the caller still holds its own
}   // ← d, c and b give their references back; b's buffer is freed with the last

void main() {
    demo("x")
}
```

The empty string `{null, 0}` owns nothing: taking or giving back a reference to it does nothing.

The count is a plain add while the program has one thread; from the first thread it starts (`fly.sync.spawn`) the counts of strings, arrays and closures are atomic, so the same string may be held by several threads. What stays the program's to lock is a *variable* two threads assign.

Because `return <lvalue>` is lowered to that same assignment, a function that returns a *borrowed* string — a parameter or a field — returns one more reference to it, never a copy.

**A value in use stays alive**. A value read from a field, an element or a static field — an argument, one side of `+` or `==`, a value of `"{a} {b}"`, the array a subscript or a `for … in` reads, the function value being called — is the one that was read, until the code that uses it ends, even when that code changes the place it came from:

```fly fragment
class Note {
    string text

    void replaceAndShow(const string old) {
        this.text = "new"
        io.printLn(old)          // still the text that was passed
    }
}

note.replaceAndShow(note.text)
```

The same holds for the function, array or string a `for … in` visits: the body may assign the elements, or the array, and the item keeps its value for its turn. It costs a reference taken and given back only where something that runs in between might give the value back; where the compiler knows that nothing does, it costs nothing. An **object** is not covered: it goes at its `delete`, whoever is still using it.

**A place that gets another value releases the one it held**: a local, a field, an element, a parameter that is not `const` and a static field, with a string, an array, a function value or a struct in it. Two threads that assign the same static field without a `Mutex` are a race, as for a field of an object.

**Libraries.** A library header (`.fly.h`) starts with the line `// fly-abi 7`, the version of how values are laid out and passed. A header with an older version, or without the line, is refused (`… was written by an older Fly, which lays out or passes values in another way: rebuild the library`). The compiler writes `keeps` after the parameters of a function that gives back no value a field, an element or a static field holds, so that its callers take no reference for it. The word belongs to headers: a source cannot write it.

#### Arrays: reference-counted, freed automatically {#array-lifetime}

An array is a **fat pointer**, `{data, size}`, held in the variable's own storage. The elements live in a heap buffer preceded by an 8-byte reference count:

```
    variable            heap buffer
  ┌────────┬──────┐   ┌──────────┬─────────────────────┐
  │  data  │ size │   │ refcount │ element 0, 1, 2, …  │
  └───┬────┴──────┘   └──────────┴─────────────────────┘
      │                ◄─8 bytes─►▲
      └─────────────────────────── points HERE
```

**Where the buffer comes from.** A buffer of up to 2048 bytes comes from the runtime's own heap, next to the object heap, and a larger one from the system allocator. A program cannot tell the two apart: the count, the checks on an index and the moment the buffer is freed are the same.

**An array that never leaves its function.** The compiler may keep the elements of an array local in the frame of its function instead, as it keeps a struct: an optimized build does it for an array that no one can hold once its block has ended. Every use of its name is then a subscript (`a[i]`), the list of a `for … in`, or an argument to a `const` parameter of a function that uses it in the same ways. A second name, a `return`, a field, a static field, a lambda that captures it, a container, an element of another array, an assignment, a parameter that is not `const`: each of these keeps the array in the heap, and so does every way to another thread, which is one of them. The elements must be numbers, `bool`, enum values or references to objects; and the arrays of one function take about a kilobyte of its frame at most, none in a function that calls itself. An array whose size is known only at run time goes in the frame when it is small, in the heap otherwise.

A program cannot tell where an array is either: the values, the failure of an index out of range (2989) and of a negative size (2992), the order of the releases and the [leak report](#leak-report) are the same. Only the [stack](#stack-size) a call takes differs.

Arrays therefore have **reference semantics**, and this is the one place where Fly deliberately diverges from the rest of the language — a struct copies and a string never changes where another holder sees it, while an array is shared and written through:

```fly
void demo() {
    int[] k = {1, 2, 3}
    int[] j = k        // NO copy: one buffer, two names, count = 2
    j[0] = 9
    int x = k[0]       // ← 9. The write through j is visible through k.
}   // ← k releases (count 1), then j releases (count 0) → the buffer is freed, once

void main() {
    demo()
}
```

The rules, all of them:

- **Declaring** an array variable makes it an **owner**: it holds a reference and releases it at scope exit. The buffer goes back when the last owner releases it.
- **Binding another array** (`int[] j = k`) copies the fat pointer and **retains**. No element is ever copied, whatever the array's size.
- **Reassigning** (`k = {7, 8}`) retains the new buffer, releases the old one, then stores — in that order, so `k = k` is harmless.
- **Passing as an argument** is a **borrow**: the callee sees the array for the duration of the call. An array read from a field or an element is kept alive until the call ends if something in it may assign that place.
- **Returning an array** transfers ownership to the caller: the callee retains on the caller's behalf, then its own variable releases, leaving the caller holding the only reference.
- The **item of a `for in`** is a copy of the element that stays valid for its turn of the loop, whatever the body assigns.
- **Nested arrays** (`int[][]`) have one buffer and one count *per level*. Releasing the outer array walks its elements and releases each inner buffer first.
- An **empty array** (`int[0]`, or a runtime size of zero) has no buffer at all. Declaring, binding and iterating one are all legal and allocate nothing.

**The ownership rule.** An array owns its **buffer** and the **values** its elements hold: when the last reference goes, each string element is freed, each array element loses one reference (an inner array is itself reference counted, so what it receives is a *decrement*, not a free), and each struct element releases its own strings and arrays. It never deletes the **objects** its elements refer to: every object is released by whoever is responsible for it, exactly as in the summary table below.

Two consequences deserve stating plainly.

**An array of classes is born full, but the instances are yours.** Declaring `C[3]` builds three *distinct* instances, one per index, with `C`'s no-argument constructor — a class has one, implicitly, when it declares no constructor at all. A class whose constructors all want an argument has none: a sized array of it, local or field, is `a sized array of 'C' cannot be created: … 'C' has no constructor taking no arguments`, and its elements come from an array literal (`C[2] cs = {new C(1), new C(2)}`). They are ordinary `new` allocations and follow the class convention: the array releasing its buffer does **not** free them.

```fly fragment
void demo() {
    Cell[3] cells          // three separate instances, already constructed
    Cell first = cells[0]
    first.set(7)           // does not affect cells[1] or cells[2]
}   // ← the buffer of pointers is freed; the three Cell instances are NOT
```

**An element that fails stops the declaration.** When the constructor or a field initializer of element `k` fails, `C[n] cs` fails with it, and nothing is left behind: element `k` is released as any [`new` that fails](#class-allocation) is (its fields, then its memory, without its destructor), the elements already built are deleted from `k-1` down to `0` (their destructors run), then the buffer goes. A sized struct array whose field initializer fails at element `k` stops the same way.

A sized array of an **interface** is rejected at the declaration: an interface has no constructor to build the elements with. Supply them with an array literal instead.

**A struct element is a copy.** A struct variable lives on the stack, in the frame of the function that declares it, while a class instance lives on the heap. An array cannot refer to a struct where it is — that storage is gone when the function returns — so an array of structs holds the structs themselves. Writing one into the array — as an element of an array literal or by assignment to an element — copies its fields, as an assignment between two struct variables does; reading one out, or taking it as the item of a `for … in`, copies them again. The element and the variable then change independently:

```fly fragment
Cell c = {tag = 5}
Cell[] cells = {c, {tag = 6}}
c.tag = 9             // cells[0].tag is still 5
cells[1] = c          // a copy: cells[1].tag is 9
for each in cells {
    each.tag = 0      // changes the item, not the element
}
```

**Elements own their values**. Storing a string or an array into an element takes one more reference to it, and the element releases what it held first; an array literal takes a reference to each string it is given. The element and the variable it came from then hold the value independently:

```fly fragment
string[] names = {"a", "b"}
{
    string s = str.toUpper("hello")
    names[0] = s      // one more reference: names[0] holds "HELLO" too
}                     // ← s gives its reference back; names[0] is still "HELLO"
```

A class stored into an element is a reference, as everywhere: the array does not own the object.

**When the release happens.** An owned array is released when its scope ends: where the scope falls through its end, and on every exit that leaves it early — a `return`, a `break` or `continue`, a failure that returns from the function, and a failure that jumps to the end of an enclosing `handle` (see [Handle Statement](#handle-statement)) or of a suite `case`. Strings are released on the same paths; objects never are (they wait for a `delete`).

**A value no variable holds** — the string, the array or the struct a call returns, or a literal, used where it is made — is released by the expression that used it: after the call it was an argument of, after the comparison, at the end of the loop that runs over it, and when something between the two fails. Reading one field or one element, `load().name`, `rows()[0]`, keeps what was read and releases the rest at once.

**In which order.** The scopes an exit leaves are released innermost first, and within one scope the locals go **last declared first**, on every exit, the scope's end included. Objects are deleted in the order the program writes its `delete`s: one whose destructor reads an object declared before it is deleted first.

```fly fragment
{
    Res a = new Res()
    User u = new User(a)   // u keeps a plain reference to a's object
    delete u               // u first (its destructor may use a), then a
    delete a
}
```

**Fields of array type** are released with their object: the `delete` drops one reference, and assigning a new array to the field drops the one it held.

---

#### Out of memory {#out-of-memory}

When the system has no memory left to give, the program **stops**: stderr gets

```
fatal error: out of memory
```

and the exit code is 134, as for a run-time check. Every allocation does it — a string (`a + b`, a conversion, `fly.str`), an object (`new`, from the object heap or the system allocator behind it), an array, a `fly.data` container growing, `fly.mem.alloc` and `fly.mem.realloc`, the runtime itself, the TLS backend of a program built with `--tls` — so an allocation never hands back a null block. It is not a failure: a `handle` cannot catch it, since handling it would need memory again. The message carries no position: the allocation that finds the memory gone is rarely the one that used it up. Writing the message allocates nothing. Like the other traps, it stops the program without the end-of-`main` release of the objects not deleted.

```fly fail
import fly.mem

void main() {
    pointer p = mem.alloc(4611686018427387904)   // 4 EiB: fatal error: out of memory, exit 134
}
```

#### Stack size {#stack-size}

Every Fly program reserves **8 MB of stack for its main thread**, on Windows, Linux
and macOS alike. The memory is reserved, not taken: pages are used as the stack
grows. A thread started with `fly.sync.spawn` reserves 8 MB too, or the size it is
given. A recursion that goes deeper ends the program: the overflow is not checked
by the code, and it is not a failure (a `handle` cannot catch it). The program
prints `fatal error: stack overflow` on stderr before it ends, and the exit code
is the system's: `0xC00000FD` on Windows, 139 (SIGSEGV) on Linux and macOS; a
debugger, a core file or a crash dump see the fault as usual. The message is
given for the main thread: on Linux and macOS a fault within 64 MB below the
frame of `main` is reported as a stack overflow, any other one as
`fatal error: invalid memory access at address 0x…`.

A read or a write through a `pointer` that points at no memory of the program
(`fly.mem.readInt(0, 0)`) is not checked either: it is not a failure, and the system ends
the process the same way, with `fatal error: invalid memory access at address 0x…`.

```fly
int depth(const int n) {
    if n == 0 {
        return 0
    }
    return depth(n - 1) + 1
}

void main() {
    int d = depth(20000)   // runs on every platform
}
```

---

#### Summary {#allocation-summary}
<!-- informative -->

| Expression | Memory | Reclaimed by |
|---|---|---|
| `S s = new S()`, `S s` (a struct) | stack (alloca) | automatic at scope exit |
| `C c = new C()` (a class) | heap (the object heap) | `delete x` (runs the destructor, releases, sets `x` to null); never deleted, it is reported and released at the end of `main` |
| `string s = …`, `const string s = …` | heap, `[count \| bytes]` | a reference: given back at scope exit and on reassignment; the last one frees the buffer |
| `string s = "lit"`, `string s` (a literal, the empty string) | static memory, immortal count / `{null, 0}` | nothing to free |
| `int[] xs = …` / `int[3] xs` | heap, `[refcount \| elements]` | reference counted: released at scope exit, freed when the last owner goes |
| an array's **elements** | strings and arrays: a reference of their own; objects: wherever they came from | the array releases the strings, arrays and struct members it holds with its last reference; each object is freed by whoever is responsible for it |
| a field or struct member of type `string`, array or `struct` | a reference of its own (string, array) / its own copy (struct) | the container: an assignment releases the old value, `delete` (or the end of a struct's scope) releases the rest |
| `C[3] cells` (array of classes) | heap buffer + one `new C()` per index | the buffer automatically; the **instances** by the class convention |
| an object created during a `wipe` call | the object heap, in blocks of the call (in spans of its class the call borrows, in a program that does not check its stores) | the end of the call, as at the end of `main` (see [Functions that free what they create](#wipe-functions)) |

#### Functions that free what they create: `wipe` {#wipe-functions}

A function or a method marked **`wipe`** frees, when a call returns or fails, every object the call created, in its own body and in everything it calls: the end of `main` for one call. It is meant for the code that runs again and again in a long program, a request handler or a compilation unit, where a failure that skips the `delete`s would otherwise leave objects behind until the program ends.

```fly fragment
void serve(Request r) wipe {
    Doc d = parse(r.body)          // everything parse creates belongs to this call
    if d.bad {
        fail 400, "bad request"    // a failure skips no cleanup
    }
    reply(r, render(d))
}                                  // here every object created since the `{` is freed
```

- **What it frees.** What counts is where an object was created, not the variable that points to it. An object created during the call, in the function or in anything it calls, a library included, is freed at the call's end; one created outside every `wipe` call is freed by `delete` or at the end of `main`, as before. Writing `wipe` is like writing the `delete` of everything the call created right before its `}`.
- **Destructors run**, as at the end of `main`: an object before every object it holds, a child its parent's destructor already deleted skipped. A destructor that fails is the call's failure when the call returned, and is attached to the failure in flight when it failed (`  also: error …`); the release always goes to the end. An object that needs nothing (no destructor in its chain, no field that owns a string, a function value or an array kept outside the call's blocks) is never visited: its memory goes back with the block it is in.
- **Blocks.** In a program that checks what its `wipe` calls store (the default), a call keeps what it creates in blocks of its own: an object of any class and an array whose elements need no release (numbers, truth values, references to objects, structs of those) are created by moving the start of the free part of a block forward, and every block goes back at the call's end. Each thread has the blocks of its own calls. A `delete` inside the call runs the destructor and makes any later use of the object stop the program at once, as anywhere; the memory of the object goes back with its block, at the call's end. Built with `--no-wipe-check`, or with no `wipe` function of its own, a program keeps the objects of a `wipe` call in spans of their classes, and frees the memory of a deleted one at once.
- **Silent.** A `wipe` call prints no report: leaving objects to it is the point. The end-of-`main` report stays for what is outside every `wipe`.
- **Nesting and recursion.** Every `wipe` call frees its own objects when it returns, whoever calls it.
- **`delete` inside** frees at once, destructor included; the call skips the object later.
- **Where.** On functions and methods with a body, static methods included, alone or with `nofail` in either order. A compile error on a constructor, a destructor, a method without a body (abstract or of an interface) and on `main`, which already frees everything at its end (`nofail` on `main` is an error too). An override may drop or add it; it is not part of the function's type (a `wipe` function called through a value still frees) and is not written into a `.fly.h` header.
- **Threads.** Each thread has its own `wipe` calls. A thread started inside a `wipe` call does not belong to it: what the thread creates is freed by the thread (`delete`, a `wipe` function of its own) or at the end of `main`. The `}` of a `wipe` call does not wait for threads; a thread that uses an object of the call after it is the program's mistake, like a `delete` too early. To have the call wait, write [`wait`](#wait-functions) beside `wipe`: the threads end first, then the objects are freed.
- **Statics.** The objects made by a static field's initializer are never created by a `wipe` call: it runs before `main`.

**An object must not outlive its call.** Freeing an object something else still points to would leave a reference to freed memory, which another request may then reuse. So while a `wipe` call runs, every store of an object reference is checked, and the program stops with **`error 134`** where an object of the call would be stored into something that outlives the call:

| Inside `void serve(Request r) wipe` | |
|---|---|
| `a.next = b`, both created in the call | allowed |
| `n.req = r` (an object of the caller into one of the call) | allowed |
| `out.put(r.id, n.name)`: a number, a string, a struct of values | allowed: values are not objects of the call |
| `stats.add(r.size)` on the caller's `List<int>` that grows | allowed |
| a `List<Node>` created in the call holding its nodes | allowed |
| `Cache.last = new Node()` (a static field) | `error 134: a 'Node' created by a wipe call is stored in a static field at …` |
| `keep.add(new Node())` on the caller's `List<Node>` | `… is stored in a container that outlives the call` |
| `r.parsed = new Node()` (a field of the caller's object) | `… is stored in an object that outlives the call at …` |
| an inner `wipe` call storing its object into an object of the outer one | the same |
| `Node[] batch = {new Node(), new Node()}`, `Node[3] ns`, `batch[0] = n` (an array the call made) | allowed |
| `xs[0] = new Node()` on the caller's array | `… is stored in an array that outlives the call at …` |
| `b.arr = batch`, `return batch` (an array of objects the call made) | `an array created by a wipe call is stored in an object that outlives the call at …` / `… is returned by 'f', which frees the objects it holds` |
| `b.sizes = counts`, `return counts` (an `int[]` the call made, or any array but the next) | the same / `… is returned by 'f', which frees it` |
| a `string[]` or an array of functions the call made, returned or stored | allowed: strings and functions leave a call as they please |
| `return () { return node.v }`, `b.read = () { return node.v }` (a function that holds an object or an array the call made) | `a function that holds what a wipe call created is returned by 'f', which frees what it holds` / `… is stored in an object that outlives the call at …` |
| `return new Node()` from a `wipe` function | `… is returned by 'build', which frees it` |
| a struct holding such an object copied into a field | the same as the field |

An array is a buffer of its own that variables share, not an object of the object heap. An array made while a `wipe` call runs belongs to the call, as an object does: it may hold the call's objects and may not outlive the call. The exceptions are an array of strings, an array of functions and an array of such arrays, which live as long as anyone holds them, like the strings and the functions themselves. To hand numbers back, a `wipe` function fills an array its caller gives it. A function value is the call's when the lambda it comes from captured an object or an array of the call: it is checked where it is stored in a field or an array and where it is returned, as an array is; one put in a container, or handed to a thread, is judged when the call ends: `error 134: a function that holds what 'f' created outlives the call, which frees it` if something the call did not free still keeps it. One that captured only numbers, strings or what was made outside the call leaves it freely, and so does every named function. An array made outside every `wipe` call lives as long as anyone holds it, and no object of a `wipe` call may go into it. The elements of an array literal and the default elements of `T[N]` are not checked: the array is made right there. A store is checked only in a program that has a `wipe` function, and always in the non-generic code of a library (`--lib`, `--lib-dyn`), which is compiled before it knows its program; generic code (`List`, `Map`…) is compiled in the program. With no `wipe` call running, a check is a load and a compare. **`--no-wipe-check`** turns the check off, for a program or a library.

Measured on Linux x86-64, `-O2`, with a tree of 5461 nodes, each holding an array of its four children or an array of 1 to 10 numbers, built and dropped ten thousand times: every node deleted by hand 10.4 thousand million cycles; a `wipe` function 4.8. A program with no `wipe` function pays nothing.

#### Functions that wait for their threads: `wait` {#wait-functions}

A function or a method marked **`wait`** ends, by a return or by a failure, only when every thread started during the call has ended: the threads it started, those started by what it called, and those started by those threads. It is to threads what `wipe` is to objects: nothing started inside is left behind. Threads are started with `fly.sync.spawn` (see the [API](@/docs/Fly-API-sync.md)).

```fly fragment
void serve(const Request r) wait {
    sync.Thread log = sync.spawn(() {
        writeLog(r)
    })
    delete log
    answer(r)
}       // here the call waits for the thread of writeLog
```

- **Failures.** A failure of a waited thread's body that no `join` took becomes the call's failure when the call returned, and is attached to the call's failure when it failed; with several, the first is the one of the thread started first and the others are attached. A failure that `join` took belongs to `join`. So a `wait` function may fail, and its callers check, unless it is `nofail`: then such a failure stops the program at its edge.
- **Per thread.** A `wait` function called by a thread waits only for the threads started during that call.
- **With `wipe`.** The two words may come in either order. The body runs, then the call waits for the threads, then the objects the call created are freed: a thread may use them until it ends.
- **Where.** As `wipe`: on functions and methods with a body, static methods included. A compile error on a constructor, a destructor, a method without a body and on `main`, whose end already waits for every thread. An override may drop or add it; it is not part of the function's type and is not written into a `.fly.h` header.
- **Without it.** A thread outlives the call that started it: wait for it with `join`, or let the end of `main` do it. A `Thread` deleted without `join` whose body fails stops the program.

#### Objects never deleted: the report at the end of `main` {#leak-report}

Every class object lives in the runtime's **object heap**, which knows the live ones. When `main` ends, the program reports on **stderr** the objects it never deleted, by class, most first, and then releases them. The exit code does not change, unless a destructor fails in that release (see [A destructor that fails](#class-allocation)). A program that deletes everything prints nothing.

```fly
namespace app

class Node {
    int v
}

void main() {
    Node a = new Node()
    Node b = new Node()
}
```

```
warning: 2 objects not deleted (32 B)
  app.Node x2, 32 B
```

- The count includes the objects a leaked object refers to through its fields, when nothing deleted them either. A generic class is named with its type arguments (`fly.data.List<string>`).
- **Release.** Each leaked object is then released as `delete` would: its destructors run, then the memory goes. An object is released before the objects it holds, at any depth, so its destructor still finds them (and may delete them: the release then skips them). That means everything it holds: the objects its fields refer to, the elements of a `fly.data` collection or of an array, the objects in a `struct` field, those a lambda in a field captured. Objects that hold each other are released once each: among them, the ones a field refers to directly go after the object with the field. So a child whose field refers to its parent still finds it, though the parent's list holds the child. An object the program keeps only in raw memory (`fly.mem`) is not seen. A `BufWriter` nobody closed writes out its buffered bytes. A destructor that fails here is reported after the list: as `error <code>: <message>`, which sets the exit code, when `main` ended cleanly; as `  also: error …` after the failure of a `main` that failed. Through `fly.os.env.exit` it is reported and the exit code stays the one given to `exit`.
- **When.** When `main` returns or ends with an unhandled `fail`, and also when the program ends through `fly.os.env.exit`. Not after a run-time trap (`error 134`, `error 2989`…) or a crash: a broken program is not walked.
- **Static fields.** The object a static field refers to, and the objects reached from it through fields, live to the end of the program by design: it is not counted, whether an initializer or the code stored it, and it is released with the rest, its destructor included. The objects held by the members of a static field of a struct type are among them. An object reached only through an array or a collection that a static field holds is counted: a collection does not own its elements. That is about the report only; the order of the release follows them.
- **Test suites.** A suite's generated `main` reports at its end like any program, and each `case` that leaves objects alive gets a line under its result — a warning, the case still passes (see the Testing page).
- **Not covered.** Strings and arrays (released automatically), raw `fly.mem` blocks, structs (stack). The toolchain (`fly`, `fly-lsp`, `fly-registry`) deletes what it allocates and reports like any program.

### 6.7 Generics {#generics}
<!-- informative -->

Fly supports **generic classes** and **generic functions** via monomorphization. Each unique instantiation is compiled into a distinct, fully specialized implementation — no type erasure, no boxing overhead, no runtime cost.

#### 6.7.1 Generic Class Declaration {#generic-class-declaration}

Add one or more **type parameters** in angle brackets after the class name.

**Syntax:**
```
GenericClass ::= [ Modifiers ] 'class' Identifier '<' TypeParam ( ',' TypeParam )* '>' [ ':' BaseType ( ',' BaseType )* ] '{' ClassMember* '}'
TypeParam    ::= Identifier [ ':' Type ]
```

A type parameter may carry a **constraint** after a colon (`<T : Comparable<T>>`), which every type it is instantiated with must satisfy: see [6.7.5](#generic-constraints). The list names at least one type parameter: `class Box<> {}` is an error (a class that is not generic has no `<>`).

**Example:**
```fly fragment
public class Wrapper<T> {
    private T value

    public Wrapper(T v) {
        value = v
    }

    public T get() {
        return value
    }

    public void set(T v) {
        value = v
    }
}
```

#### 6.7.2 Instantiation {#generic-instantiation}

Provide concrete type arguments in angle brackets when declaring a variable. Each unique combination of type arguments produces a **separate monomorphized type** at compile time.

```fly fragment
void main() {
    // Wrapper<string> — holds a string
    Wrapper<string> ws = new Wrapper<string>("hello")
    string s = ws.get()   // s = "hello"
    ws.set("world")

    // Wrapper<int> — holds an int
    Wrapper<int> wi = new Wrapper<int>(42)
    int n = wi.get()       // n = 42

    // Wrapper<bool>
    Wrapper<bool> wb = new Wrapper<bool>(true)
    bool b = wb.get()      // b = true
}
```

`Wrapper<string>` and `Wrapper<int>` are entirely separate types: the compiler emits a distinct LLVM struct and a distinct set of methods for each instantiation. An object or a library holds only the instantiations its own code uses: one that a header merely names, in a field or a signature, costs a program nothing.

**Static fields are one per generic class.** A `static` field of a generic class is a single variable shared by all its instantiations, named through the generic class (`Tally.made`), or bare inside it. Its initializer runs once, before `main` (see Field initializers in [§6.4](#class-members)). Because the field is shared, its type cannot name a type parameter: `static T last` is an error (`static field 'x' cannot have a type that names 'T': a static field of a generic class is one for all its instances`).

```fly fragment
class Tally<T> {
    static int made = 0

    Tally(const T v) {
        Tally.made = Tally.made + 1
    }
}

Tally<int> a = new Tally<int>(1)
Tally<string> b = new Tally<string>("x")
// Tally.made == 2
```

The variable lives where the generic class is defined. A program that instantiates the generic class of a library, through `-L` from a static or a dynamic library, counts in the library's variable, and an initializer that is not a constant runs in the library.

**Static methods are one per generic class.** A `static` method of a generic class is a function of its own: one function for the generic class and all its instantiations, compiled where the generic class is defined, like a static field. `Box.twice(3)`, outside the class or inside it, and `twice(3)` bare inside it, call that one function. The class's type parameters do not exist in a static method: `static T first()` is `unknown type 'T'`, in its signature, its body and a lambda inside it. A type parameter the static method declares is its own, even when it has the name of the class's, and it is given at the call: `Box.pick<int>(1, 2)`.

```fly fragment
class Box<T> {
    static int twice(const int n) {
        return n * 2
    }

    static T pick<T>(const T a, const T b) {
        return b
    }
}

int d = Box.twice(3)          // 6
int p = Box.pick<int>(1, 2)   // 2: this T is pick's own
```

A program that instantiates the generic class of a library calls the library's static methods.

#### 6.7.3 Generic Functions {#generic-functions}

Functions can also declare type parameters, placed between the function name and the parameter list.

**Syntax:**
```
GenericFunc ::= [ Modifiers ] ReturnType Identifier '<' TypeParam ( ',' TypeParam )* '>' '(' [ Parameters ] ')' Block
TypeParam   ::= Identifier [ ':' Type ]
```

**The type argument is inferred from the call's arguments** — and only from them. A generic function is called like any other, with no `<…>` at the call site:

```fly
// Generic identity function — returns its argument unchanged
T identity<T>(const T v) {
    return v
}

void main() {
    int    i = identity(10)     // T inferred as int
    string s = identity("fly")  // T inferred as string
    bool   b = identity(true)   // T inferred as bool
}
```

**Type arguments can be written** after the function's name, the same spelling as `new Wrapper<int>(42)`. Then nothing is inferred: the call is checked against the instance they name, and a type parameter that appears only in the return type can be given:

```fly fragment
T make<T>() {
    T t
    return t
}

int  z = make<int>()             // 0: T only in the return, written
long l = identity<long>(3)        // T is long; the int 3 widens to long
(long)(const long) f = identity<long>   // an instance as a function value
int  w = make()                  // error: cannot infer the type arguments of 'make' from the call's arguments: write them ('make<int>(…)')
```

- Either every type argument is written or none: `first<int>(4, "x")` for `A first<A, B>(…)` is `'first' has the type parameters <A, B>: write a type argument for each, or none`.
- A name, `<`, a list of types, `>`, followed by `(` or by the end of the expression (a `)`, `,`, `]`, `}`, `;` or the end of the line) is a list of type arguments. Anything else is a comparison: `a < b`, `f(a < b, c > d)`, `a < b && c > d` compare as before. The other reading of `pick<int>(3)`, `(pick < int) > (3)`, compares a `bool` with a number, which Fly refuses: `a < b > c` is `this operator cannot be applied to operands of type 'bool' and 'int'`.
- A function that is not generic, a variable or a method that is not generic takes none: `'one' takes no type arguments: it is not generic`.

**Each type parameter is bound by the first argument that gives it**, either a parameter of
type `T` or an array parameter `T[]` (an `int[]` binds `T` to `int`). The call is then checked
like a call to the specialized function: as many arguments as parameters (fewer when the
rest have defaults), and every argument must fit its parameter type, with the usual
conversions. A mismatch is the usual `no function or method named '…' matches this call`:

```fly compile_fail
T pick<T>(const T a, const T b) {
    return b
}

T last<T>(const T[] xs) {
    T r
    for x in xs {
        r = x
    }
    return r
}

void main() {
    int[] xs = {3, 4}
    long big = 4294967296
    int  n = last(xs)          // T bound to int through T[]
    long l = pick(big, 2)      // T is long; the int 2 widens to long
    int  y = pick(1, "hello")  // error: T is int, "hello" is not an int
    int  z = pick(1, 2, 3)     // error: pick takes two arguments
}
```

**A generic function is found like any other function**: a bare name in the caller's
scope (its file, its namespace, what it imports), a name written with a namespace in that
namespace. Two namespaces may each declare a generic function of the same name, and each
call reaches the one it names:

```fly fragment
import one.a
import two.b

void main() {
    int x = a.pick(1)   // one.a's pick
    int y = b.pick(1)   // two.b's pick
}
```

#### 6.7.4 Generic Methods {#generic-methods}

A method may declare type parameters of its own, after its name, as a generic function does, in a generic class or in a plain one:

```fly fragment
public class Box<T> {
    T v
    public Box(const T v) {
        this.v = v
    }
    public Box<U> map<U>(const (U)(const T) f) {
        return new Box<U>(f(this.v))
    }
    public U apply<U>(const (U)(const T) f) {
        return f(this.v)
    }
}

class Util {
    public static T zero<T>() {
        T t
        return t
    }
}

string nameOf(const Person p) {
    return p.name
}

Box<string> names = people.map<string>((const Person p) {
    return p.name
})
string first = people.apply(nameOf)   // U inferred from nameOf's signature: string
int    z     = Util.zero<int>()
```

- Its type arguments are inferred from the arguments, or written (`map<string>(…)`), every one or none, as for a generic function ([6.7.3](#generic-functions)). A named function given as an argument gives the types of its signature. A lambda gives none: it takes its return type from the parameter, so `map` with a lambda is written `map<string>(…)`.
- **A generic method is not virtual.** Each instance (`map<string>`, `map<int>`) is a method of its own, called directly; a class's table of virtual methods has a fixed number of slots, and a class compiled into a library could never hold one for every type a program picks. So an interface does not declare one (`generic method 'm' in an interface: a generic method is not virtual, and an interface declares only virtual methods, so give the interface the type parameter`), it is not `abstract`, it overrides nothing and nothing overrides it (`'m' overrides a generic method of 'A': a generic method is not overridden`). This is the rule of C++ and Rust; Go has no generic methods at all.
- Its type parameters are new names. One with the name of a type parameter of its class is that parameter, restricted ([6.7.7](#restricted-methods)); written without a constraint it is an error (`method 'm' restates 'T', a type parameter of its class, without a constraint: a method restates it only to add one`).
- Its body is checked where it is written, with its type parameters abstract ([6.7.6](#template-body)); a constraint (`best<T : Comparable<T>>`) is checked at each call.
- A class of a library ships the text of its generic methods in its `.fly.h`, and a program makes the instances it calls from it. A `private` method that text calls is declared in the header too, with a warning to the author (`private method 'bump' is declared in 'shelf.fly.h': a generic method of its class calls it`).

#### 6.7.5 Constraints {#generic-constraints}

A type parameter may require something of the types it takes. A **constraint** follows the parameter after a colon, one per parameter. It names an interface, generic or not, or a class:

```fly fragment
import fly.data.*

T maxOf<T : Comparable<T>>(const T a, const T b) {
    if a.compare(b) >= 0 {
        return a
    }
    return b
}

int bucket<K : Hashable<K>>(const K key, const int n) {
    return (key.hash() & 2147483647) % n
}

class Pen<T : Animal> {      // Animal or a subclass of it
    T a
}
```

**Each instance is checked where it is named.** The constraint is read with `T` replaced by the type argument (`Comparable<T>` with `T = Person` is `Comparable<Person>`), and the error is at the line that names the instance — the call of a generic function, the type of a variable, a field, a signature, a `new`:

```fly fragment
Socket s = maxOf(s1, s2)    // error: 'Socket' does not implement 'Comparable<Socket>'
Pen<Socket> p = null        // error: 'Socket' is not 'Animal' or a subclass of it
```

- **An interface** is satisfied by a class that implements it, directly or through a base.
- **A class** is satisfied by that class or a subclass.
- In the body of a generic function or class, a method called on a value of type `T` is looked up in its constraint ([6.7.6](#template-body)): `a.compare(b)` above is `Comparable<T>`'s `compare`. Each instance still calls the real method of its type directly, never through the interface: there is no run-time cost.
- The constraints travel in the text of a generic that a library ships in its `.fly.h`: a program instantiating it is checked against them.
- A type parameter has **one** constraint: `T : A & B` is an error (`a type parameter has one constraint at most: write 'T : A', not 'T : A & B'`).

**`Equatable`, `Comparable` and `Hashable`.** `fly.data` declares three interfaces the compiler knows:

```fly fragment
interface Equatable<T>  { bool equals(const T o) }
interface Comparable<T> { int compare(const T o) }    // < 0, 0, > 0
interface Hashable<T>   { int hash() }
```

| Type | Satisfies them | `equals` / `compare` / `hash` |
|---|---|---|
| numbers, `bool`, `pointer` | on its own | by value; signed or unsigned as the type; `-0.0` equal to `0.0`, every NaN equal and after every number; `false < true` |
| `string` | on its own | byte by byte, a prefix before the longer string |
| enums | on its own | by the value of the entry |
| structs | when every member does (its bases' included) | member by member, in declaration order |
| classes | only by implementing the interface | the class's own method |

A value of the first four kinds has the three methods without declaring them: `x.compare(y)`, `x.equals(y)` and `x.hash()` with `y` of the type of `x` compile to the code the `fly.data` containers use (the hash is seeded per process, the same as `Map`'s). A struct with an object, an array or an interface among its members satisfies none of them: comparing it would compare references. A class satisfies one only by implementing it — two objects with equal fields may be two different things, and only the class knows:

```fly fragment
class Person : Comparable<Person> {
    int age
    public int compare(const Person o) {
        return this.age - o.age
    }
}

Person p = maxOf(ann, bob)   // Person's compare
int    n = maxOf(3, 7)       // two integers compared, no call
```

#### 6.7.6 A Template's Body {#template-body}

A generic function or class is checked once, where it is written, with its type parameters left abstract — whether a program uses it or not. In the body, a value of type `T` does only what its constraint declares:

- **without a constraint**, it is declared, copied, assigned to a `T`, passed where a `T` goes and returned;
- **with an interface constraint**, it also calls the interface's methods (`a.compare(b)`);
- **with a class constraint**, it also calls the class's methods, reads its fields, and is stored where that class goes (`Animal x = t`).

No operator applies to a `T` — `a + b`, `a < b`, `a == b`, `-a`, `a == null` — because a constraint declares methods: `Comparable<T>` gives `compare`, not `<`. A `T` converts to nothing but itself, and is stored only where a `T` goes. No static method is called through a type parameter: an interface declares none. A `nofail` template is checked like a `nofail` function.

```fly compile_fail
class Sum<T> {
    T total
    public void add(const T x) {
        this.total = this.total + x    // error: no operator applies to the type parameter 'T': call a method its constraint declares
    }
}

class Runner<T> {
    T job
    public void go() {
        this.job.run()                 // error: no function or method named 'run' matches this call
    }
}

int asInt<T>(const T a) {
    return (int)a                      // error: cannot convert 'T' to 'int': a type parameter converts to nothing but itself
}

T make<T>() {
    return T.create()                  // error: no static method is called through the type parameter 'T'
}

void main() {
}
```

`Runner` needs the constraint it relies on: `class Runner<T : Job>`, or an interface that declares `run`.

- An error in a template is reported where the template is written, to whoever compiles it: a library's templates are checked when the library is built, not in the program that uses them.
- Each instance is still compiled on its own, with the real types: a call through a constraint is a direct call.
- The `fly.llvm` intrinsics of the std (`slotCmpT`, `slotHashT`, …) accept any `T`.


#### 6.7.7 Methods That Restrict the Class's Type Parameter {#restricted-methods}

A method of a generic class may ask more of `T` than its class does. It restates the class's type parameter, with a constraint, between `<>` after its name; no keyword:

```fly fragment
import fly.data.*

public class Pair<T> {
    T a
    T b
    public Pair(const T a, const T b) {
        this.a = a
        this.b = b
    }
    public T first() {                         // every T
        return this.a
    }
    public T max<T : Comparable<T>>() {        // only when T is Comparable
        if this.a.compare(this.b) >= 0 {
            return this.a
        }
        return this.b
    }
}

Pair<int> nums = new Pair<int>(3, 7)
int m = nums.max()                              // 7
Pair<Socket> socks = new Pair<Socket>(s1, s2)   // fine: Pair<T> asks nothing of T
Socket f = socks.first()                        // fine
Socket x = socks.max()                          // error: 'max' needs 'Socket' to implement 'Comparable<Socket>'
```

- The `T` of `max` is not a new type: it is the class's `T`, restricted for this method. The method exists only for the instances that satisfy the constraint; calling it on another is an error at the call, and that instance has no code for it.
- In its body `T` satisfies the class's constraint and the method's. Each place writes one constraint, so `Table<K : Hashable<K>, V>` with `List<K> sortedKeys<K : Comparable<K>>()` has a `K` that is `Hashable` and, in `sortedKeys`, `Comparable` too. If both constraints declare a method of the same name and parameters, calling it is ambiguous: `both constraints of the type parameter 'K' declare 'key': the call is ambiguous`.
- A method that does not restrict `T` cannot call one that does: its body is checked with `T` as the class declares it ([6.7.6](#template-body)) — `'max' needs 'T' to implement 'Comparable<T>'`. One that restricts `T` the same way can.
- Written without a constraint (`T get<T>()`) it restricts nothing: `method 'm' restates 'T', a type parameter of its class, without a constraint: a method restates it only to add one`.
- It may declare type parameters of its own as well: `public U choose<T : Comparable<T>, U>(const U x, const U y)`. Its type arguments name only its own (`choose<string>(…)`): the restricted `T` is never written.
- Like a generic method ([6.7.4](#generic-methods)) it is **not virtual**: an interface does not declare one, it is not `abstract`, it stands for no method of a base, and no method of a subclass stands for it (`'m' overrides a method of 'Box' that restricts the type parameter of its class: such a method is not overridden`).
- **A method without a slot of an instance is compiled only when it is called.** In an instance of a generic class (`List<int>`), a `private` method and one that restricts `T` get code only when some call reaches them (a `static` one is the generic class's own, above); the methods with a slot of the table of virtual methods are always compiled. This is the C++ rule for the members of a class template.

#### 6.7.8 A List of Strings {#generics-list-of-strings}
<!-- informative -->

The containers of `fly.data` are generic classes like any other: a `List<string>`
holds strings, each element holding its own reference
([Strings](#string-lifetime)), and `for … in`
visits them. The list is an object: the program deletes it, and its strings go with it.

```fly
import fly.data.List
import fly.os.io

void main() {
    List<string> fruits = new List<string>()
    fruits.add("apple")
    fruits.add("banana")
    fruits.add("cherry")
    for f in fruits {
        io.printLn(f)
    }
    delete fruits
}
```

### 6.8 Inheritance {#inheritance}

A class has at most one base class, or one base struct, and any number of interfaces
([6.1](#class-declaration)). Two classes among the bases are an error: `class 'C'
extends multiple classes; only one base class (plus interfaces) is allowed`.

**What a class inherits.** A class has the fields and the methods of its base, of the
base's base and so on up the chain, besides its own. An object is one object at every
level: a field declared at any level is one field of it, the same whether it is read or
written in a method of that level or of another, through `this`, through `super`, or
through a reference typed as the class or as any of its bases. A write through one is
seen through all the others, and each object has fields of its own. An inherited method
is called on an object of the class as its own method, and an inherited method that
calls another method calls it on the same object.

So a class does not declare again a field that a base declares, with the same type or
another: `field 'k' is already declared in 'A'`. To give an inherited field another
starting value, a constructor of the subclass assigns it.

**Overriding.** A method with the name and the parameter types of a method of a base
class, or of an interface the class implements (directly or through its base),
overrides it. The override returns the same types and declares `const` on the same
parameters ([6.3](#interface-declaration), [11.1](#modifiers-visibility)); a `private`
method overrides nothing ([11.1](#modifiers-visibility)), and neither does a generic one
([6.7.4](#generic-methods)). A method with the same name and other parameter types is
another method, an overload, and overrides nothing. A method no class overrides is the
same method at every level.

**Dispatch.** A call of a method that can be overridden runs the implementation of the
object's own class: its override, or else the nearest one up the chain of its bases. The
object decides, not the type the program sees it as: a variable, a parameter or a
returned value typed as a base class or an interface, and a call on `this` (or without
`this.`) inside a method of a base, all run the override of the object's class. A class
whose base implements an interface method may override that implementation, and a call
through the interface then runs the class's own. An object of the base class itself
runs the base's methods.

**`final`.** A `final` class has no subclass (`'D' cannot extend 'B': 'B' is declared
'final'`), and a `final` method is not overridden (`'id' cannot be overridden: it is
declared 'final' in 'A'`).

```fly compile_fail
class A {
    public final int id() {
        return 1
    }
}

class X {
}

final class B {
}

class C : A, X {            // error: class 'C' extends multiple classes; only one base class
}                           //        (plus interfaces) is allowed

class D : B {               // error: 'D' cannot extend 'B': 'B' is declared 'final'
}

class E : A {
    public int id() {       // error: 'id' cannot be overridden: it is declared 'final' in 'A'
        return 2
    }
}

void main() {
}
```

**`super(…)`.** In a constructor, `super(args)` runs a constructor of the base class on
the object being built, chosen by the arguments as a call chooses
([8.6](#call-expressions)): default values included, so `super()` takes every default of
a base constructor whose parameters all have one. It need not be the first statement:
the statements before it run first, and a field they write keeps its value unless the
base constructor writes it. Each level calls the constructor of its own immediate base,
which calls the next. A constructor without `super(…)`, and a class that declares no
constructor, run no constructor of the base: the base's fields hold their initializers,
or their zero values ([6.4](#class-members)). Outside a class with a base, `super(…)` is
`no function or method named 'super' matches this call`.

**`super.m()` and `super.f`.** In a method, `super.m(args)` calls the method `m` of the
base class — the base's own or the one the base inherits — directly, not through
dispatch: an override that calls `super.m()` extends the base's method instead of
calling itself, also when the object belongs to a subclass that overrides `m` again.
In a chain each level's `super` is its own immediate base. `super.f` reads and writes the
field `f` of a base, the same field as `this.f`. In a class without a base, `super.f` is
an error: `'super' names the base class: 'A' has no base class`.

```fly
import fly.os.io

class Shape {
    int w

    public Shape(const int w) {
        this.w = w
    }

    public int area() {
        return 0
    }

    public string name() {
        return "shape of area {this.area()}"    // the object's own area()
    }
}

class Square : Shape {
    int grown

    public Square(const int w) {
        this.grown = 0                  // before super(...): runs first
        super(w)                        // Shape(w) on this object
    }

    public int area() {                 // overrides Shape.area()
        return this.w * this.w
    }

    public string name() {
        return "square, " + super.name()    // Shape.name(): not dispatched again
    }

    public void grow() {
        super.w = super.w + 1           // the inherited field, the same as this.w
        this.grown++
    }
}

int areaOf(const Shape s) {
    return s.area()                     // the object's class decides
}

void main() {
    Square q = new Square(3)
    Shape s = q
    q.grow()
    Shape plain = new Shape(5)
    io.printLn("{areaOf(s)} {s.name()}")    // 16 square, shape of area 16
    io.printLn("{plain.name()}")            // shape of area 0
    delete q
    delete plain
}
```

---

## 7. Enumerations {#enumerations}
<!-- informative -->

### 7.1 Enum Declaration {#enum-declaration}

Enumerations define a set of named constants. Enums **cannot extend** any other type.

An enum has at least one constant (a variable of the enum starts at the first one), each constant is named once, and neither the enum nor a constant may be named by a reserved word ([2.1](#keywords)). Each is a compile error: `enum 'Mode' declares no constant: an enum has at least one`, `constant 'ON' is already declared in enum 'Mode'`, `'while' is a reserved word: it cannot be used as a name`.

**Syntax:**
```
Enum ::= [ Modifiers ] 'enum' Identifier '{' EnumEntryList '}'
EnumEntryList ::= EnumEntry ( ',' EnumEntry )*
EnumEntry ::= Identifier [ '=' Expr ]
```

**Written values.** A constant may be given its
value: a constant integer expression that fits an `int` (literals, constants of
other enums through `.value`, `static const` fields, operators over them). A
constant without one takes the value after the previous constant's; the first
takes `0`, so an enum with no written value is numbered `0, 1, 2…`.
Two constants of one enum with the same value are an error
(`the enum constants 'A' and 'C' have the same value, 1`), and so is a value
that is not a constant or does not fit an `int`. Written values never move when
a constant is added, which is what a set of error codes needs (see
[Fail Statement](#fail-statement)).

```fly
public enum StrError {
    NOT_A_NUMBER = 1,
    OUT_OF_RANGE,          // 2
    TOO_LONG = 10
}

void main() {
}
```

**Examples:**
```fly
// Simple enum with comma-separated entries
enum Color {
    RED, GREEN, BLUE
}

// Public enum
public enum Status {
    IDLE, RUNNING, STOPPED, FAILED
}

// Multi-line enum for readability
enum Direction {
    NORTH,
    SOUTH,
    EAST,
    WEST
}

void main() {
}
```

### 7.2 Using Enums {#using-enums}

**Examples:**
```fly
enum Color {
    RED, GREEN, BLUE
}

void processColor() {
    // Declare and initialize
    Color c = Color.RED

    // Assignment
    c = Color.BLUE

    // Pass to function
    setColor(Color.GREEN)

    // Compare
    if c == Color.RED {
        // handle red
    }
}

void setColor(const Color c) {
    // use color
}

void main() {
    processColor()
}
```

Every constant has a **`.value`** — the number written for it, else the one after
the previous constant's, from `0` (`Color.RED.value` is 0, `Color.BLUE.value` is
2) — and a **`.name`**, the declared identifier (`"RED"`); both work on a constant
and on a variable. An enum variable declared **without an initializer holds `0`**:
the first constant of an enum with no written values (after `Color c`,
`c == Color.RED` is true). In an enum where no constant is `0` (`StrError` above)
such a variable equals none of them, and its `.name` is `""`.

---

## 8. Expressions {#expressions}
<!-- informative -->

### 8.1 Primary Expressions {#primary-expressions}
<!-- informative -->

#### 8.1.1 Literals {#expression-literals}
<!-- informative -->

```fly fragment
42              // integer literal
3.14            // float literal
true            // boolean literal
"string"        // string literal
null            // null literal
```

#### 8.1.2 Identifiers {#expression-identifiers}

```fly fragment
myVariable      // simple identifier
obj.field       // member access
array[0]        // array access
```

A name must refer to a declaration in scope: a local or a parameter declared before it
([9.2](#block-statements)), a member of the object in a method ([6.4](#class-members)), a
function, a type, or the prefix of an import ([10.3](#using-imported-symbols)). A name
that refers to nothing is an error, `cannot find 'nope' in this scope`. After a `.`, the
name must be a member of what is on its left; anything else is an error such as `'size'
is not a member of this type`. An array has no members ([3.2](#array-types)).

```fly compile_fail
void main() {
    int[] xs = {1, 2, 3}
    int b = nope + 1        // error: cannot find 'nope' in this scope
    long n = xs.size        // error: 'size' is not a member of this type
}
```

#### 8.1.3 Array Subscript {#array-subscript}

`xs[i]` reads or writes one element of an array. The index is any integer expression; the element takes the array's element type.

```fly
void main() {
    int[] k = {5, 6, 7}

    int x = k[1]        // read  → 6
    k[0] = 40           // write
    int y = k[x - 5]    // the index is an ordinary expression
}
```

**Both forms are bounds-checked at run time**, and on both sides: the index is compared against the array's length and must satisfy `0 <= i < size`. A negative index is caught as surely as one past the end — the check is signed precisely so it can be.

An out-of-range access **fails** with the dedicated error code `2989` (`0x0BAD`; a shift count out of range fails with `2990`, a conversion from a floating-point value out of range with `2991`, a sized array declared with a negative size with `2992`), which behaves like any other `fail`: it propagates to the caller, sets the exit code of `main`, and can be intercepted with `handle`. Its message says where: uncaught, the program prints `error RuntimeError.INDEX (2989): index out of range at main.fly:4:5`.

> **Reading the code from a shell.** `main` returns 2989 on every platform, but POSIX passes only the low 8 bits of a process status through `wait()`, so a Unix shell reports `173`. Windows preserves the full value. Intercepting with `handle` — below — is unaffected and is the portable way to inspect the code.

```fly
void main() {
    int[] k = {5, 6, 7}

    handle {
        int bad = k[9]      // out of range → fail 2989
    }
    bool caught = error     // ← true; execution continues after the handle
}
```

A caught failure leaves the array — and every other local — untouched and still usable: control resumes in the same scope, so nothing is released early.

What the subscript yields depends on the element type, and follows the ownership rules of §6.6: a **number** is a value, a **class** element is the instance itself (a reference), a **struct** element is copied by value, and a **string** element is a borrow that takes a reference of its own when it is bound to a slot. A subscript chains into a member access: `cells[0].set(7)`.

#### 8.1.4 Parenthesized Expressions {#parenthesized-expressions}
<!-- informative -->

```fly fragment
(a + b)
(x * y + z)
```

### 8.2 Unary Expressions {#unary-expressions}

**Syntax:**
```
UnaryExpr ::= ( '++' | '--' | '!' | '-' ) Expression
            | Expression ( '++' | '--' )
```

Unary `-` negates any numeric operand (`-5`, `-x`, `-(a * 2)`, `-2.5`).
There is **no** unary `+`. Postfix `++`/`--` bind **same-line only** — a
`++`/`--` at the start of a line is always a prefix statement.

`++` adds 1 to a variable, a field or an element, `--` subtracts 1. As a value, the
**prefix** form yields the new value and the **postfix** form the old one; as a
statement, and as the post-expression of a `for`, the two are the same:

```fly
import fly.os.io

void main() {
    int i = 5
    int a = i++         // a = 5, i = 6
    int b = ++i         // b = 7, i = 7
    int c = i--         // c = 7, i = 6
    int d = --i         // d = 5, i = 5
    io.printLn("{a} {b} {c} {d} {i}")   // 5 7 7 5 5
}
```

**Examples:**
```fly fragment
// Pre-increment/decrement
++counter
--index

// Post-increment/decrement
value++
count--

// Logical negation
!flag
!isActive

// Unary minus
-value
```

### 8.3 Binary Expressions {#binary-expressions}
<!-- informative -->

#### 8.3.1 Arithmetic Operators {#expression-arithmetic}

```fly fragment
a + b           // addition
x - y           // subtraction
m * n           // multiplication
p / q           // division
r % s           // modulo
```

Integer `/` truncates toward zero and `%` takes the sign of the dividend
(`-17 / 5` is `-3`, `-17 % 5` is `-2`). Both are **checked in every
build**:

- a zero divisor stops the program with
  `error 134: division by zero at main.fly:2:5` and exit code 134;
- the minimum value of a signed type divided by `-1` (`-2147483648 / -1`, whose
  result does not fit) stops it with `error 134: integer overflow: the minimum
  value divided by -1 at …`;
- `%` by `-1` is always `0`, the minimum value included.

The compound forms `/=` and `%=` are checked the same way. A constant divisor
(`x / 2`) costs nothing: the check is resolved at compile time. Floating-point
division follows IEEE 754 instead: `1.0 / 0.0` is infinity, not a trap.
On `float` and `double`, `%` is the remainder of the division with the sign of the
dividend, like C's `fmod`: `7.5 % 2.0` is `1.5`, `-7.5 % 2.0` is `-1.5`.

`+`, `-` and `*` on integers are **checked in every build** too, like
`++`, `--` and unary `-`: a result that does not fit its type stops the program
with `error 134: integer overflow in '+' at main.fly:2:5`. That covers signed and
unsigned types alike (`uint` `3 - 5` stops), and a compound assignment computed in
a wider type must still fit its variable (`short s = 32000; s += 1000` stops with
`the result does not fit in 'short'`). Not checked: `pointer` arithmetic (address
offsets wrap by design), shifts and bitwise operators, and explicit casts
between integer types (`(byte)300` is `44`). When the wrapping result is the point — a hash, a checksum,
a random generator — ask for it: `math.wrapAdd(a, b)` and its siblings in `fly.math`.

**What is certain to stop is a compile-time error.**
An expression whose operands are constants is computed by the compiler, and where
the program would stop on it, the compiler stops instead, at the operator:

```fly fragment
int a = 2147483647 + 1       // error: integer overflow in '+': the result of these
                             //        constants does not fit 'int'
long l = 2147483647 + 1      // the same error: the sum is computed in int;
long ok = (long)2147483647 + 1   // computed in long: 2147483648
int b = -(-2147483647 - 1)   // error: integer overflow in '-'
int c = x % 0                // error: division by zero in '%' (any dividend)
int d = 1 << 40              // error: shift count 40 out of range for 'int'
```

The same rule as at run time decides: the operator's type is the type of its
operands, not of where the result is stored.

**What an operator computes with.** An operand of
another kind is an error at the operator:

| Operators | Operands |
|---|---|
| `+` `-` `*` `/` `%`, `-x`, `x++`, `x--` | numbers, a `pointer` included; `+` also joins two strings |
| `<<` `>>` | two integers |
| `&` `\|` `^` | two integers, or two `bool` |
| `&&` `\|\|` `!` | `bool` and numbers (a [truth value](#numeric-conversions)) |

A struct, an object, an array, an enum value and `null` are none of these, and a `bool`
is no number. The compound assignments follow their operator. On a `float` or a `double`
`x++` is `x += 1` and `x--` is `x -= 1`.

```fly fragment
Time a = time.monotonic()
Time b = time.monotonic()
Time d = b - a               // error: this operator cannot be applied to operands
                             //        of type 'Time' and 'Time'
int n = 3 + true             // error: 'int' and 'bool': write 3 + (int)true
double e = 1.5 << 1          // error: 'double' and 'int': a shift works on bits
Color c = Color.RED + 1      // error: 'Color' and 'int'; Color.RED.value is an int
bool both = isOpen & isFull  // ok: both operands are evaluated
```

#### 8.3.2 Comparison Operators {#expression-comparison}

```fly fragment
a == b          // equal to
x != y          // not equal to
m < n           // less than
p > q           // greater than
i <= j          // less than or equal
k >= l          // greater than or equal
```

Numbers of different types compare in their common type (`int` with `long` as `long`,
an integer with a `double` as `double`). On floating-point values the comparisons follow
IEEE 754: NaN is unordered, so every comparison with it is `false` except `!=`, which
is always the opposite of `==` (`n != n` is `true` when `n` is NaN). A `bool` orders
`false` before `true`.

Two strings compare byte by byte: `==` when they have the same bytes,
`<` `<=` `>` `>=` in the order of `str.compare` — the first byte that differs decides,
read as unsigned (for UTF-8 text, the order of the code points), and a prefix sorts
first:

```fly fragment
"abc" < "abd"   // true
"ab" < "abc"    // true: a prefix sorts first
"b" > "abc"     // true: the first byte decides
"abc" <= "abc"  // true
```

Two objects compare by identity, and an object with `null`. An object or a string
next to a value of another kind (`obj == 5`, `s == n`) is an error at the operator.
A `pointer` compares with `null` as with `0`.

**An enum value compares with its own enum**, and with a
number through `.value`:

```fly fragment
c == Color.RED       // ok
c == 1               // error: 'Color' and 'int'
c.value == n         // ok, n of any integer type
c == Size.SMALL      // error: 'Color' and 'Size'
```

`error.code` compares with a constant of any enum ([9.7.4](#handle-statement)); once
in an `int` variable it is a number, `code == AppError.NO_USER.value`.

Arrays are not compared: `a == b`, `a < b` and the others on an array are a compile
error (`this operator cannot be applied to operands of type 'array' and 'array'`).
Compare the elements in a loop.

#### 8.3.3 Logical Operators {#expression-logical}

```fly fragment
flag1 && flag2  // logical AND
cond1 || cond2  // logical OR
```

Both operators **short-circuit**: the right operand is evaluated only when the
left one does not already decide the result. `a && f()` never calls `f()` when
`a` is `false`, and `a || f()` never calls `f()` when `a` is `true` — so the
right operand may safely guard on the left (`p != null && p.ready()`).

#### 8.3.4 Bitwise Operators {#expression-bitwise}

```fly fragment
a & b           // bitwise AND
x | y           // bitwise OR
m ^ n           // bitwise XOR
p << 2          // left shift
q >> 1          // right shift
```

A shift count must be at least 0 and less than the width of the type (32 for an
`int`): `1 << n` with `n` at `32` or `-1` **fails** with the code `2990`,
`error RuntimeError.SHIFT (2990): shift count out of range at main.fly:4:5`, like an
index out of range (a `handle` catches it); with a constant count it is a
compile-time error ([8.3.1](#lexical-arithmetic)). `>>` is arithmetic on a
signed type (`-8 >> 1` is `-4`) and logical on an unsigned one.

#### 8.3.5 Mixing Operators {#expression-mixing-operators}

Precedence differs from C in two places (the full order is in
[Appendix B](#operator-precedence)):

- Bitwise (`&` `|` `^`) and shift (`<<` `>>`) operators bind **looser** than
  comparisons: `a & b == c` would mean `a & (b == c)`.
- `&&` and `||` share **one** level with the bitwise and shift operators, and
  associate left to right.

Both are compile-time errors, so the reading is always written out:

- two **different** operators of that level without parentheses (`a || b && c`,
  `x << 2 | y`): `'||' and '&&' share one precedence level in Fly and apply left to
  right: add parentheses to say which comes first`. The same operator repeated
  (`a && b && c`, `m & n & 7`) is fine;
- a **comparison as the operand of a bitwise or shift operator** (`flags & mask == 0`,
  `a == b & c`): `'&' binds looser than the comparison '==' in Fly ('a & b == c' means
  'a & (b == c)'): add parentheses`. Comparisons joined by `&&` or `||`
  (`a == b && c < d`) are fine.

### 8.4 Assignment Expressions {#assignment-expressions}

**Syntax:**
```
Assignment ::= Identifier AssignOp Expression
AssignOp   ::= '=' | '+=' | '-=' | '*=' | '/=' | '%=' 
             | '&=' | '|=' | '^=' | '<<=' | '>>='
```

**Examples:**
```fly fragment
// Simple assignment
x = 10
name = "Fly"

// Compound assignment
a += 5          // a = a + 5
b -= 3          // b = b - 3
c *= 2          // c = c * 2
d /= 4          // d = d / 4
e %= 7          // e = e % 7

// Bitwise compound assignment
f &= mask       // f = f & mask
g |= flag       // g = g | flag
h ^= toggle     // h = h ^ toggle
i <<= 2         // i = i << 2
j >>= 1         // j = j >> 1

// Appending to a string
s += "!"        // s = s + "!"
```

`+=` appends to a `string` variable, field or array element, as `s = s + t`
does, with `s` evaluated once; the old value is released after the new one is
built, so `s += s` doubles `s`. No other compound operator applies to a string.

**An object is not its address.** No number, a `pointer` included, goes into a class or a struct variable, and neither goes into a number: `long n = obj`, `pointer p = obj`, `Node x = p` and `Node x = 5` are errors (`cannot assign a value of type 'Node' to a variable of type 'long'`), in an array literal too.

**What a class or an enum variable takes.** A class value is accepted where its own class, one of its bases or one of its interfaces is expected: in a declaration, an assignment, a `return`, a field initializer and a struct literal. An unrelated class, or a base where a subclass is expected, is an error (`cannot assign a value of type 'Cat' to a variable of type 'Dog'`); two classes with the same short name from two namespaces are named in full (`probe.right.P`, `probe.left.P`). An enum variable takes only its own enum, not a number (`Color c = 7` is an error). `null` goes into any class variable.

```fly fragment
class Animal {
}
class Dog : Animal {
}
class Cat {
}

Animal a = new Dog()    // ok: Dog derives from Animal
Dog d = new Cat()       // error: Cat is not a Dog
Dog e = a               // error: an Animal is not a Dog
```

**What can be assigned.** The left side of `=` and of a compound assignment
(`+=` …), and the operand of `++` and `--`, must be a variable, a parameter, a
field or an array element. Anything else is a compile error:

```fly fragment
3++             // error: cannot assign to a constant: only a variable, a field or an array element can be assigned
f() = 2         // error: cannot assign to the result of a call: …
x + 1 = 2       // error: cannot assign to the result of an expression: …
E.A = E.A       // error: cannot assign to a constant: …
this = other    // error: cannot assign to 'this': …
```

#### 8.4.1 Assignment vs Equality: Important Distinction {#assignment-vs-equality}
<!-- informative -->

Fly clearly distinguishes between the **assignment operator** `=` and the **equality comparison operator** `==`:

- **`=` (Assignment)**: Stores a value into a variable. This is a statement-level operation.
- **`==` (Equality)**: Compares two values for equality. This is an expression that evaluates to a boolean.

**Examples:**
```fly fragment
// Assignment: stores the value 5 into variable x
x = 5

// Equality comparison: compares x with 5, evaluates to boolean
if x == 5 {
    // x is equal to 5
}

// Assignment with equality comparison on right side
result = x == 5    // result gets true or false

// Complex example
a = a + 1          // a = (a + 1) - addition then assignment
b = a == 10        // b = (a == 10) - comparison then assignment
```

**Common Mistake:**
```fly fragment
// WRONG: Using = instead of == in condition
if x = 5 {        // This assigns 5 to x, then evaluates the result
    // ...
}

// CORRECT: Using == for comparison
if x == 5 {       // This compares x with 5
    // ...
}
```

### 8.5 Ternary Conditional Expression {#ternary-expression}

**Syntax:**
```
TernaryExpr ::= Condition '?' TrueExpr ':' FalseExpr
```

**Examples:**
```fly fragment
result = condition ? valueIfTrue : valueIfFalse
max = a > b ? a : b
status = isActive ? Status.RUNNING : Status.IDLE
```

The condition is evaluated first, then **only the chosen branch**: the other one runs
nothing, so a call in it is not made.

```fly
import fly.os.io

class Count {
    static int calls = 0

    static int hit(const int v) {
        calls++
        return v
    }
}

void main() {
    bool c = true
    int r = c ? Count.hit(1) : Count.hit(2)
    io.printLn("{r} {Count.calls}")     // 1 1
}
```

The two branches need a **common type**, which is the type of the expression:
two numbers (the wider one; a `double` beats any integer; at one width a
signed and an unsigned mix only as in arithmetic, see [3.1.4](#numeric-conversions),
and `c ? 1 : aUint` is a `uint`), two strings, two `bool`s, two arrays of one
type, two values of one enum, or two classes of which one derives from the
other (the base: `c ? aDog : anAnimal` is an `Animal`). `null` goes with a
class or a `pointer`, and with nothing else. Two function values go together when their parameters and
returns are the same: named functions, lambdas, variables, in any mix. When only
one side is `nofail`, the result can fail:

```fly fragment
(int)(const int) f = up ? twice : half
int r = apply(up ? twice : (const int x) {
    return x + step
}, 4)
```

In a call argument one side must say the type: two lambdas there are an error (`a
lambda needs a function type to go to`); declare a variable first. Anything else is an error: `int x = c ? 1 : "two"` gives
`the two branches of '?:' have no common type: 'int' and 'string'`.

### 8.6 Function Call Expressions {#call-expressions}

A call names a function or a method and gives its arguments by position. Among the
declarations of that name in scope, the call runs the one whose parameter list the
arguments match: one argument for each parameter, those with a default value excepted
([Default values](#default-values)), each of a type that goes to its parameter
([3.1.4](#numeric-conversions)). A call that no declaration matches, by the number or
by the type of its arguments, is an error, `no function or method named 'twice' matches
this call`.

```fly compile_fail
int twice(const int n) {
    return n * 2
}

void main() {
    int c = twice(1, 2)     // error: no function or method named 'twice' matches this call
    int d = twice("one")    // error: the same
}
```

**Examples:**
```fly fragment
// Function call without arguments
result = calculate()

// Function call with arguments
sum = add(10, 20)
process(x, y, z)

// Method call
obj.doSomething()
person.getName()

// Call through a function value (3.5)
cmp(a, b)
```

### 8.7 Array Value Expressions {#array-value-expressions}

**Examples:**
```fly fragment
// Empty array
empty = {}

// Array with values
values = {1, 2, 3, 4, 5}
matrix = {% raw %}{{1, 2}, {3, 4}}{% endraw %}
```

Each literal allocates its **own** reference-counted buffer, and a nested literal allocates one per level — `matrix` above is three buffers, the outer one holding the two rows. They are released like any other array (see [6.6](#allocation-and-lifetime)).

An empty literal allocates nothing at all.

### 8.8 Limits: Nesting and Expression Length {#expression-limits}

The compiler has two limits, so that no source, however it
was written or generated, can overflow its stack:

- **Nesting: at most 256 levels**, blocks and expressions together. Each statement
  inside a block is a level deeper than the block, an expression a level deeper
  than its statement, and inside an expression each parenthesis, argument list,
  prefix operator (`!`, `-`, `++`, `--`), cast and assignment adds a level.
  Past it: `nesting too deep: blocks and expressions nest at most 256 levels`.
- **Expression length: at most 4096 operators** in one expression: binary
  operators, assignments, `? :`, `.` and `[ ]`, the sub-expressions included. A
  long chain (`x + x + x + …`) is a level of the tree for each operator, though it
  is not nested. Past it: `expression too long: it has more than 4096 operators, split it with intermediate variables`.

```fly fragment
int total = a1 + a2 + … + a5000     // 4999 operators: error
int part = a1 + … + a2500           // split: each expression under the limit
int total = part + a2501 + … + a5000
```

Both limits fit the compiler's stack with room to spare: like every Fly program
it reserves 8 MB for its main thread (see [Stack](#stack-size)).

---

## 9. Statements {#statements}
<!-- informative -->

### 9.1 Expression Statements {#expression-statements}
<!-- informative -->

Any expression can be used as a statement.

**Examples:**
```fly fragment
// Function call
doSomething()
calculate()

// Increment/decrement
counter++
--index

// Assignment
x = 42
```

### 9.2 Block Statements {#block-statements}

**Syntax:**
```
Block ::= '{' Statement* '}'
```

A block runs its statements in order. It may stand alone as a statement, where it only
opens a scope: a name declared in a block is known from its declaration to the end of
the block, and not after it. A block may declare a local with the name of one of an
enclosing block (warning `shadow`, [14](#warnings)), which hides the outer one until the
block ends; one scope cannot declare a name twice ([4.1](#local-variables)).

**Examples:**
```fly fragment
{
    int x = 10
    int y = 20
    int z = x + y
}
```

### 9.3 If Statements {#if-statement}

**Syntax:**
```
IfStmt ::= 'if' Expression Statement
           ( 'elsif' Expression Statement )*
           [ 'else' Statement ]
```

The condition is a `bool` or a number, which is `false` when it is `0`
(see [Numeric Conversions](#numeric-conversions)).

The condition is written **without parentheses around it**: `if (x > 0) {` is an
error (`conditions are paren-less in Fly: drop the parentheses wrapping the whole
condition`). Parentheses inside it group as usual —
`if (a + b) * 2 > c {` is fine. The same holds for `elsif`, `while`, `switch`, `for`
and for-in.

**Examples:**
```fly fragment
// Simple if
if condition {
    // code
}

// If-else
if x > 0 {
    positive = true
} else {
    positive = false
}

// If-elsif-else
if a == 1 {
    b = 0
} elsif a == 2 {
    b = 1
} elsif a == 3 {
    b = 2
} else {
    b = -1
}

// Inline if (without braces)
if condition doSomething()
```

### 9.4 Switch Statements {#switch-statement}

**Syntax:**
```
SwitchStmt  ::= 'switch' Expression '{' CaseClause* [ DefaultClause ] '}'
CaseClause  ::= 'case' Expression ( ',' Expression )* ':' Statement+
DefaultClause ::= 'default' ':' Statement*
```

**Examples:**
```fly fragment
switch value {
    case 1:
        result = "one"
    case 2:
        result = "two"
    case 3, 4:
        result = "three or four"
    default:
        result = "other"
}

switch value {
    case 0:
        result = "zero"
        if strict {
            break              // leaves the switch early
        }
        result = "zero, relaxed"
    default:
        result = "other"
}
```

**No fall-through**: when a case body ends, the switch ends — it
never continues into the next case or into `default`, so a `break` at the end of
a case is not needed (it is still allowed, and `break` in the middle of a body
leaves the switch early). Several values share one body by being listed in one
case: `case 3, 4:`. A case with **no statements** is a compile-time error
(`a case with no statements: cases do not fall into the next one; list the values
together (case 3, 4:), or write break for a case that does nothing`). Case bodies may be braced:
`case 1: { r = 10 }`.

```fly
import fly.os.io

void main() {
    int a = 1
    switch a {
        case 1: io.printLn("one")     // prints "one" only
        default: io.printLn("d")
    }
}
```

**Subject and labels.** The value a switch selects on is
an integer, a `bool` or an enum value — not a `string`, a floating value, a
`pointer` or an object (`a switch selects on an integer, 'bool' or enum value, not
on a 'string'`). Each label is a **constant** of that type: a literal,
an enum constant (`Color.RED`), a `static const` field, a local constant (a
`const` local whose initializer is itself a constant,
[4.1](#local-variables)), or an expression over them (`2 * 3 + 1`,
`(byte)300`, `WIDTH * 2`); a variable is not a label, and neither is a `const`
local whose initializer is not a constant (`const int k = compute()`): `a case
label must be a constant`. A
label must fit the type of the value (`case 300:` over a `byte` is an error, as
is `case -1:` over a `uint`: `the case label 300 does not fit 'byte', the type of
the switch value`), an enum switch takes only the constants of its own
enum, and no value may appear as a label twice, in one case's list or across
cases (`the case label 1 appears twice in this switch`, with a note at the first).

**A switch over an enum handles every value.** With no
`default`, its cases must name every constant of the enum; one that leaves a
constant out is a compile error that lists what it misses:
`switch over 'Shape' has no default and does not handle: TRI`. A constant
counts however its label is written (`Shape.TRI`, a `static const` or a local
constant holding it).
A switch that handles every constant, and whose case bodies all `return` or
`fail`, counts as returning on every path ([5.4](#return-values)): the
function needs no `return` after it, and one written there is still accepted.
A `default` still opts out: the cases may then leave constants to it. A
switch over an integer or a `bool` needs neither.

```fly
enum Shape { CIRCLE, RECT, TRI }

int sides(const Shape s) {
    switch s {
        case Shape.CIRCLE:
            return 0
        case Shape.RECT:
            return 4
        case Shape.TRI:
            return 3
    }
}

void main() {
    int n = sides(Shape.TRI)
}
```

### 9.5 Loop Statements {#loop-statements}
<!-- informative -->

#### 9.5.1 While Loop {#while-loop}

**Syntax:**
```
WhileStmt ::= 'while' Expression Statement
```

The condition is evaluated before each turn, the body runs while it holds: a condition
false at the start runs the body never. `while true` runs until a `break`, a `return`
or a failure leaves it.

**Examples:**
```fly fragment
// While
while count < 10 {
    count++
}

// Infinite loop
while true {
    // loop body
    if shouldBreak break
}

// Inline while
while condition doSomething()
```

#### 9.5.2 For Loop {#for-loop}

**Syntax:**
```
ForStmt ::= 'for' VarDecl ( ',' VarDecl )* ';' Expression ';' 
            Expression ( ',' Expression )* Statement
```

The declarations run once, before the loop. Then the condition is evaluated before each
turn, and the body runs while it holds — a condition false at the start runs it never —
and the post-expressions run after each turn, in order, also after a `continue`. The
variables the loop declares are known in the loop only: after it the name is free, and
another loop may declare it again.

```fly
import fly.os.io

void main() {
    int sum = 0
    for int i = 0; i < 6; i++ {
        if i % 2 == 0 {
            continue                // i++ still runs
        }
        sum += i
    }
    for int i = 10; i < 3; i++ {    // false at the start: the body never runs
        sum = 0
    }
    int n = 3
    while n > 0 {
        n--
    }
    io.printLn("{sum} {n}")         // 9 0
}
```

**Examples:**
```fly fragment
// Standard for loop
for int i = 0; i < 10; i++ {
    // loop body
}

// Multiple initialization and post expressions
for int i = 0, int j = 10; i < j; i++, j-- {
    // loop body
}

// Over an array
for int i = 0; i < length; i++ {
    process(array[i])
}
```

#### 9.5.3 For-In Loop {#for-in-loop}

Fly also provides a **for-in** loop that iterates a loop variable over the elements of a collection expression.

**Syntax:**
```
ForInStmt ::= 'for' Identifier 'in' Expression [ '..' Expression ] Statement
```

**Examples:**
```fly fragment
// Iterate over the elements of a list
for item in items {
    process(item)
}
```

The collection is evaluated once. It is an **array** (the loop walks its elements, see [Arrays](#array-lifetime)) or an object of a class that is or implements `Iterable<T>` of `fly.data` (see [the API](@/docs/Fly-API-data.md#iterable)). For such an object the loop is

```fly fragment
Iterator<T> it = items.iterator()
while it.hasNext() {
    T item = it.next()
    process(item)
}
```

and the iterator is **deleted when the loop is left** — at its end, by a `break`, a `return`, or a failure from the body or from the iterator itself; a destructor of the iterator that fails is a failure of the loop (attached to the failure in flight when there is one). The item has the type `T` and is a copy of what `next()` gives, as a local initialized from it. Any other type is an error: `'Box' cannot be iterated: 'for ... in' takes an array or a class that implements 'Iterable<T>' (fly.data)`. A class of your own implements `Iterable<T>` to be walked (see [the API](@/docs/Fly-API-data.md#iterable)).

**The loop variable is read-only.** The variable of a `for … in` — over an array, an `Iterable<T>` or a range — is a copy of the element, or the counter's value: a new value in it would change neither the collection nor the count, so assigning it is a compile error, `cannot assign to 'x': it is the variable of a 'for ... in'`. The same holds for `+=` and the other compound assignments, `++` and `--`, a receiver of a multi-assignment, and passing it to a parameter that is not `const`. What it refers to stays writable: a field (`c.count = 1`), an element (`row[0] = 9`), and `delete c` deletes the object it holds. To change the value, copy it into a variable of your own (`int n = i`).

```fly compile_fail
void main() {
    int[] xs = {1, 2, 3}
    for x in xs {
        x = 10            // error: cannot assign to 'x': it is the variable of a 'for … in'
    }
}
```

**Ranges.** `for i in a..b` gives every integer from `a` to `b`, **`b` included**:

```fly
import fly.os.io
import fly.data.List

void main() {
    for i in 0..3 {
        io.print("{i} ")              // 0 1 2 3
    }

    List<int> xs = new List<int>()
    xs.add(7)
    if xs.size() > 0 {
        for i in 0..xs.size() - 1 {   // the indices of xs
            io.print("{xs.get(i)} ")
        }
    }
    delete xs
}
```

- A range is written only after `for x in`: it is not a value, nothing is allocated, and the loop compiles to a counter. Anywhere else it is an error: `a range 'a..b' is written only after 'for x in': it is not a value`.
- The bounds are integers, each evaluated once, before the loop. `i` has the wider of their two types, and each bound goes into it as an initializer would: an integer literal takes the other bound's type (`0..xs.size()` counts in `pointer`), a signed bound with an unsigned one is the usual error that asks for a cast, and a bound that is not an integer is `the bounds of a range 'a..b' are integers, here 'int' and 'double'`.
- `a > b` runs nothing. The loop never steps past `b`, so `b` may be the largest value of its type (`0..255` over a `byte`) without an overflow.
- `..` binds looser than arithmetic: `n - 1..n + 1` is `(n - 1)..(n + 1)`.
- A number stops before `..`: `0..3` is `0`, `..`, `3`. A `double` may still end in a dot (`1.`), and `2.5.3` is still an invalid number.
- Counting down or by steps stays with the C-style `for`.
- On an empty list, `xs.size() - 1` is `pointer` arithmetic, which wraps: the bound is `18446744073709551615`, and `for i in 0..xs.size() - 1` runs (almost) forever. Walk the list itself, `for x in xs`, or check the size first, as above.

### 9.6 Jump Statements {#jump-statements}
<!-- informative -->

#### 9.6.1 Return Statement {#return-statement}

`return` leaves the function. In a function that declares a return type it carries the value — one expression per declared type — and every path through the body must reach one. In a `void` function it takes no value and is used to exit early.

**Syntax:**
```
ReturnStmt ::= 'return' [ Expr { ',' Expr } ]
```

A value must begin on the same line as the keyword: Fly has no statement
terminator, so that is what separates `return` followed by a value from a bare
`return` followed by the next statement.

**Examples:**
```fly fragment
// Hand a value back
return n * n

// One value per declared return type
return a / b, a % b

// Early exit from a void function
if done {
    return
}
```

#### 9.6.2 Break Statement {#break-statement}

**Syntax:**
```
BreakStmt ::= 'break'
```

`break` leaves the innermost loop (`while`, `for`, for-in) or `switch` that holds it, and
the program goes on after it: in nested loops only the inner one ends. Outside a loop
and a `switch` it is an error, `'break' is written only inside a loop or a switch`.

**Examples:**
```fly fragment
while true {
    if condition {
        break  // exit loop
    }
}

switch value {
    case 1:
        doSomething()
        break  // exit switch
}
```

#### 9.6.3 Continue Statement {#continue-statement}

**Syntax:**
```
ContinueStmt ::= 'continue'
```

`continue` skips the rest of the body of the innermost loop that holds it and goes on
with its next turn: the post-expressions of a `for`, then the condition; the next
element of a for-in. A `switch` between them does not count: `continue` in a case goes
on with the loop around the switch. Outside a loop it is an error, `'continue' can only
appear inside a loop`.

**Examples:**
```fly fragment
for int i = 0; i < 10; i++ {
    if i % 2 == 0 {
        continue  // skip even numbers
    }
    process(i)
}
```

```fly
import fly.os.io

void main() {
    int pairs = 0
    for int i = 0; i < 3; i++ {
        for int j = 0; j < 3; j++ {
            if j == 1 {
                break                // leaves the inner loop only
            }
            pairs++
        }
    }
    int odd = 0
    int n = 0
    while n < 6 {
        n++
        switch n % 3 {
            case 0:
                continue             // the next turn of the while
            default:
                if n == 5 {
                    break            // leaves the switch
                }
                odd++
        }
    }
    io.printLn("{pairs} {odd} {n}")  // 3 3 6
}
```

```fly compile_fail
void main() {
    int n = 1
    if n > 0 {
        break                   // error: 'break' can only appear inside a loop or a switch
    }
    switch n {
        case 1:
            continue            // error: 'continue' can only appear inside a loop
        default:
            n = 0
    }
}
```

**Nothing runs after a jump.** A statement that follows `return`, `break` or
`continue` in the same block, or follows a nested `{ }` block that ends in one of
them, can never run, and is a compile error:

```fly compile_fail
void main() {
    int count = 0
    while true {
        break
        count++     // error: unreachable code: the statement before it always jumps away (return, break or continue)
    }
}
```

A `fail` is not counted as a jump: it is commonly followed by the `return`
that the every-path rule asks for.

### 9.7 Error Handling Statements {#error-handling-statements}

Fly error handling is built on two keywords — `fail` and `handle` — and a built-in `error` type. The mechanism is **not** exception-based stack unwinding. Instead, every function receives a hidden first parameter: a pointer to an `error` struct. When `fail` fires, it writes into that struct and either jumps past the surrounding `handle` block (if one exists in the same function) or returns immediately.

**A failure cannot be ignored.** After every call to a Fly function that can fail the caller checks the struct: if the callee failed, the caller stops right there and takes the same exit its own `fail` would take — out of the enclosing `handle`, or a return to *its* caller. So the error travels up the call stack, one frame at a time, until a `handle` stops it; an error nobody handles ends the program from `main`.

#### 9.7.1 The Error Type {#error-type}

A failure is a **code**, a **message** and a **trace**. The `error` type is the
built-in type that holds it; a program never declares one. The implicit `error`
variable reads the failure a `handle` consumed:

```fly fragment
handle {
    n = parse(text)
}
if error {                      // did the block fail?
    int c = error.code          // its code
    string m = error.message    // its message, "" when it has none
    string t = error.trace      // where it comes from
}
```

`error.code`, `error.message` and `error.trace` are described with
the [Handle Statement](#handle-statement).

#### 9.7.2 Fail Statement {#fail-statement}

`fail` signals an error. It takes a code, a message, or both, in any order.

**Syntax:**
```
FailStmt ::= 'fail' [ Expr [ ',' Expr ] ]
```

**Forms:**
```fly fragment
fail                                  // code 1, no message
fail 404                              // code 404
fail "file not found"                 // code 1, message "file not found"
fail 404, "not found"                 // code 404, message "not found"
fail StrError.OUT_OF_RANGE, "out of the range of an int"
fail error                            // the handled failure again (see below)
```

**The code or the message starts on the line of the `fail`.** A `fail` alone on
its line is the whole statement, and the next line is a statement of its own;
after a comma the message may go on the next line:

```fly fail
void check(const bool ok) {
    if ok == false {
        fail
    }
    fail 404,
            "not found"
}

void main() {
    check(true)                 // error 404: not found
}
```

**The code** is an `int` or an **enum value**:

- An integer operand converts as an `int` declaration would take it, so
  `fail aLong`, `fail aUint` and `fail 3000000000` need a cast (`the code of a
  fail is an 'int': a 'long' needs a cast`).
- An enum constant or an enum variable is the code, and the failure
  **remembers its enum**: a `handle` tells `AppError.NO_USER` from the constant
  of another enum with the same number, and the report names it
  (`error AppError.NO_USER (2): no such user`). A program or a library keeps its
  codes in an enum with written values, and numbers them freely.
- **`0` is not a code**: it means "no failure". A constant `0` is a compile
  error (`the code of a 'fail' cannot be 0, which means no failure ('0')`, the same
  for an enum constant whose value is `0`), and a variable that holds `0` at run
  time fails with the code `1`.

Any other operand is an error: a `float`, a `bool`, a struct, an array, two
codes or two messages (`'fail' takes one string message at most`). **A failure
carries no object**: `fail new MyError()` and
`fail 1, "oops", new Ctx()` are compile errors, `a fail carries no object
('Ctx'): it takes a code (an integer or an enum value) and a string message`.

**Behavior of `fail`:**

| Context | What happens |
|---|---|
| Inside a `handle` block (same function) | Writes to error struct; jumps directly to the `safe` block (skips remaining handle body) |
| Outside any `handle` (no enclosing handle in the current function) | Writes to error struct; returns `void` immediately |

Any code after `fail` within the same basic block is unreachable.

The operands are evaluated first, all of them, and only then written to the
error: a message may be any string expression, a call included
(`fail 400, str.concat("bad field: ", name)`). The error keeps its own copy of
the message, so a temporary message is moved into it.

```fly
void validate(const int age) {
    if age < 0 {
        fail 400, "age must be non-negative"
        // unreachable
    }
    if age > 150 {
        fail 1001
    }
    // continues here if no fail
}

void main() {
    validate(30)
}
```

#### 9.7.3 Automatic Error Propagation {#error-propagation}

Every function (except `main`) has a hidden first parameter: a pointer to the caller's error struct. When a function fails **without** a `handle` in its own body, it writes to that pointer and returns. Right after the call, the caller tests the struct's code; when it is set, the caller stops too:

- inside a `handle` block, it jumps past the block (the handle consumes the error);
- inside a suite `case`, it ends the case (reported as that case's failure);
- otherwise it frees its locals and returns, leaving the error for its own caller.

```fly fail
void fetchData() {
    fail 503, "service unavailable"   // writes the error, returns
}

void parse() {
}

void load() {
    fetchData()   // failed: load returns here, the error goes on up
    parse()       // NOT reached
}

void main() {
    load()        // failed: main stops here
    // main() prints "error 503: service unavailable" to stderr
    // and exits with code 503
}
```

Nothing has to be written for this: no annotation on the function, no marker at the call. The check is a load and a branch after the call, and costs nothing else on the success path. Calls into C (the `fly.bridge.c` bridge) and the runtime intrinsics take no error pointer and are not checked.

**Only a call that can bring a failure back is checked.** The compiler follows what each function it compiles can do: a `fail` that leaves it, a run-time check whose failure leaves it (a null reference, an index, a shift, a conversion, an array size), a `new` whose constructor or field initializers can fail, a `delete` (a destructor can fail), a call to a function that can fail. A call to a function that can do none of these has no check: in the compiler itself most calls are of that kind. A call keeps its check when the function behind it is not known: a method an override can stand for (not `final`, of a class that is not `final`, or an interface method) and a function of a library whose header does not say `nofail` (next section). A run-time error that stops the program (integer overflow, division by zero, out of memory) is not a failure and never involves the check. A null reference is a failure: an access the compiler cannot prove safe counts like an index, one it can (see [Null Initialization](#null-initialization)) does not.

##### Functions that cannot fail: `nofail` {#nofail}

`nofail` after the parameter list says that no failure leaves the function. Its callers do not check after the call — a call through an interface or an overridable method included — and the promise holds at run time: a failure that reaches the edge of a `nofail` function does not go on to its caller. The program prints the failure, then stops with exit code 134:

```fly fail
int at(int[] xs, int i) nofail {
    return xs[i]
}

void main() {
    int[] xs = {1, 2, 3}
    int v = at(xs, 7)
}
```

```text
error RuntimeError.INDEX (2989): index out of range at main.fly:2:5
  at at (main.fly:2:5)
error 134: a failure cannot leave the nofail function 'at'
```

- A failure handled inside does not leave: a `nofail` function may call functions that fail, inside a `handle`.
- A `fail` written in a `nofail` function outside every `handle` is a compile error, since it certainly leaves: `'fail' cannot leave the nofail function 'check': handle the failure inside, or remove 'nofail'`.
- An override of a `nofail` method, and the method that stands for a `nofail` interface method — the class's own or one it inherits from a base class — repeat `nofail`: `'area' must be declared 'nofail': the method it overrides in 'Shape' is, and its callers do not check for a failure`. An override may add `nofail` to a method that can fail.
- A constructor can be `nofail` too: `public Box() nofail { }`.
- `nofail` does not change how the function is called: it still receives the error pointer.

**Libraries.** The `.fly.h` of a library writes `nofail` after the functions declared so, and after the ones the compiler found unable to fail that no override can stand for (a function, a constructor, a `static`, `final` or `private` method, a method of a `final` class). A program built against the header skips their check. So whether a library function can fail is part of the library's interface: when it changes, the programs that use the library are compiled again against the new header. An overridable method is never marked by the compiler, since that would bind every override in other libraries; written `nofail` there, it binds them on purpose.

#### 9.7.4 Handle Statement {#handle-statement}

`handle` creates a guarded region. Failures raised inside it — directly or in
a callee — are **consumed** by the handle instead of reaching the caller.
After the block, the implicit **`error`** variable tells whether the guarded
region recorded a failure.

**Syntax:**
```
HandleStmt ::= 'handle' Block
```

**How it works:**

The compiler emits two LLVM basic blocks for each `handle`:
- **`handle`** — the guarded code
- **`safe`** — the continuation (code after the handle)

When `fail` fires **directly inside the handle body** (same function), execution jumps to `safe`, skipping the rest of the handle body. When `fail` fires **in a callee** (at any depth), the callee returns, and the call inside the handle body jumps to `safe` the same way: the rest of the body is skipped.

**The scopes a failure leaves are cleaned up.** On its way to `safe` the failure releases the strings and arrays of every scope it leaves — the handle body and the blocks nested in it, innermost first — as a `return` does. The same holds for a failing `new` and an index out of range. Only the locals declared before the failure count; one whose own initializer failed holds nothing and is skipped. An object is never released by the jump: code that must release it declares it before the `handle` and deletes it after.

```fly fragment
Res r = new Res()
handle {
    int v = boom()          // fails: execution goes on after the handle
}
delete r                    // on both paths
```

On exit the handle **consumes** the error: the failure never propagates to
the caller, and the implicit `error` variable — automatically in scope after
any handle, no declaration needed — holds the outcome. It reads as a boolean:
`true` when the guarded block recorded a failure, `false` otherwise. Each
`handle` opens a fresh window: a later handle that stays clean resets `error`
to `false`.

The handle consumes the **whole** failure — its code, its message and its trace
— and the failures attached to it: those raised by a destructor while it was in
flight (see [A destructor that fails](#class-allocation)).
Consuming a failure cannot fail, so no check follows a `handle`, and a function whose
only failures are handled lets none out. A later failure starts empty.

**Reading the failure.** After a `handle`,
`error.code`, `error.message` and `error.trace` read the failure it consumed,
until the next `handle` or the end of the block that holds the handle. They are
read-only. After a block that did not fail they are `0`, `""` and `""`. Anywhere
else they are a compile error (`no handled failure to read here: 'error.code' is
read after a handle, before the next one and in the block that holds it`). The
failure is kept after the handle only where the code reads it: a `handle`
followed by `if error` alone costs nothing more.

```fly fragment
handle {
    user = find(name)
}
if error {
    switch error.code {
        case AppError.NO_USER:
            io.printLn("no such user")
        case RuntimeError.INDEX, RuntimeError.NULL:
            io.printLn("a bug: {error.message}")
        default:
            io.printLn(error.trace)
            fail error                   // the same failure goes on
    }
}
```

- **Compared with an enum constant** (`error.code == AppError.NO_USER`, `!=`, a
  `case` label of `switch error.code`), `error.code` matches the enum **and** the
  number: two libraries that both use `1` never meet. The labels of one
  `switch error.code` may come from several enums, and may be integers.
- **Compared with an integer**, or copied into an `int`, it is the number alone.
- The enum is known by its full name (namespace and name), so the program and a
  library, static or dynamic, agree on it, and two enums of the same name in two
  namespaces are two enums.
- The failures the language raises by itself have the enum
  `fly.error.RuntimeError`: `CONTAINER_CHANGED` (2988), `INDEX` (2989), `SHIFT`
  (2990), `CONVERSION` (2991), `ARRAY_SIZE` (2992), `NULL` (2993).
- The failures of the standard library have one enum per module:
  `FsError`, `NetError`, `JsonError`, `StrError`, `DataError` and the others,
  listed in the [API reference](@/docs/Fly-API.md#error-codes). An index out of
  range in a string or a container of the library is `RuntimeError.INDEX`.

**Failing again: `fail error`.** Inside
`if error`, `fail error` fails with the failure the handle consumed: the same
code, enum, message and trace, and the failures attached to it. It is how a
function releases what it built and lets the real failure go on:

```fly fragment
List<int> halves(const List<int> xs) {
    List<int> out = new List<int>()
    handle {
        for x in xs {
            out.add(half(x))       // half(5) does: fail 22, "odd"
        }
    }
    if error {
        delete out
        fail error                 // error 22: odd
    }
    return out
}
```

It is allowed only inside `if error`, for the last handle, and takes nothing
else; elsewhere it is a compile error (`'fail error' raises a handled failure
again: it is allowed only inside 'if error', after the handle and in the block
that holds it`). After another `handle` inside that block, `error` is the new
one and needs its own `if error`. A bare `fail` is a **new** failure with code
`1`: it does not carry the handled one.

**Forms:**

**1. Detect and recover:**
```fly fragment
void main() {
    handle {
        riskyOperation()
    }
    if error {
        // failure recorded — take the fallback path
        return
    }
    // success path
}
```

**2. Discard — swallow any failure:**
```fly fragment
void main() {
    handle {
        riskyOperation()
        anotherOp()
    }
    // execution always reaches here; a failure was consumed silently
}
```

**3. Nested handles — the innermost intercepts first:**
```fly fragment
void process() {
    handle {
        handle {
            deepOp()      // a failure here sets the INNER window
        }
        if error {
            fail error    // the same failure, to the outer handle
        }
        followupOp()
    }
    if error {
        // handle the top-level failure
    }
}
```

A handle binds no variable of its own: `error err handle { … }` is a compile error,
`'error' is not a declarable type: a handle block always binds the implicit 'error'
variable — write a bare 'handle { }' (it cannot be tied to a named variable), then
test 'if error'`.

#### 9.7.5 Where a Failure Comes From {#error-trace}

A failure knows where it was raised and the calls it went through:

```text
error AppError.BAD_PORT (1): empty port
  at parsePort  (config.fly:5:9)
  at loadConfig (config.fly:11:13)
  at main       (main.fly:21:5)
```

- **The first line** is where the failure was raised: the function and the
  position of the `fail`, or of the statement whose check failed. A method reads
  `Class.method`, a constructor `Class.Class`, a destructor `Class.delete`, a
  lambda `lambda`.
- **The other lines** are the calls the failure left, the innermost first, each
  with the position of the call.
- **`error.trace`** gives the same lines to the program, as a string built when
  it is read. `fail error` keeps the trace and goes on adding to it. A failure of
  a thread keeps its lines through `join`, `Group.wait` and a `wait` function,
  followed by the calls of the thread that took it.
- **The depth is bounded**: the 32 calls nearest to the failure are kept, and a
  last line says how many are missing (`  ... 9 more`).
- **What it costs.** Nothing runs for it while nothing fails: a `fail` points at
  a constant, and only the failing side of the check after a call stores the
  call's position. A failure that happens allocates nothing for its trace. The
  cost is size: measured on the compiler itself (Windows, `-O2`), +6.0% for the
  compiler library and +3.4% for `fly`, and about 10 ns more per function a
  handled failure leaves.
- **Without it.** `--no-error-trace`, or `errorTrace = false` in a profile of
  `Manifest.fly`, builds without the trace: no origin, no calls, and none of the
  names of files and functions it needs in the program. `error.trace` is then
  `""`; the code, the enum and the message stay. A library built without it adds
  no line for its functions.
- File names follow `--debug-prefix-map`, so a build does not carry the paths of
  the machine that made it.

#### 9.7.6 Complete Examples {#error-handling-examples}
<!-- informative -->

**Example 1: Propagation without handle**
```fly fail
void openFile(const string path) {
    if path == "" {
        fail 400, "empty path"
    }
}

void main() {
    openFile("")       // fails with 400: main stops here
    openFile("/tmp")   // NOT called
    // main prints "error 400: empty path" and exits with code 400
}
```

**Example 2: Intercepting with handle**
```fly
void openFile(const string path) {
    if path == "" { fail 400, "empty path" }
}

void main() {
    handle {
        openFile("")       // fails: the handle body stops here
        openFile("/tmp")   // NOT called
    }
    if error {
        // the 400 failure was recorded and consumed here
    }
    openFile("/tmp")       // runs: the error did not get past the handle
}
```

**Example 2b: Going on after a failure, on purpose**
```fly fragment
void main() {
    handle { openFile("") }      // a failure here is expected and dropped
    handle { openFile("/tmp") }  // runs whatever happened above
}
```

**Example 3: Direct fail in handle — jumps immediately**
```fly fragment
void main() {
    handle {
        if someCondition {
            fail 500    // jumps directly to safe block
        }
        neverReached()  // skipped when fail fires above
    }
    if error { /* the failure (code 500) was recorded */ }
}
```

**Example 4: Re-raise to caller**
```fly fragment
void inner() {
    fail 503
}

void outer() {
    handle {
        inner()
    }
    if error {
        fail error    // outer's caller sees the same failure: 503
    }
}
```

**Example 5: Codes in an enum**
```fly
public enum NetError {
    REFUSED = 1,
    TIMED_OUT = 2
}

void connect(const string host) {
    fail NetError.REFUSED, "cannot reach {host}"
}

void main() {
    handle {
        connect("db")
    }
    if error.code == NetError.REFUSED {
        // retry elsewhere
    }
}
```

#### 9.7.7 The Main Function and Exit Codes {#main-exit-codes}

`main()` has its own error. When a failure nobody handled is still there at
its end, the program reports it and exits with its code; `0` means a clean
exit. See [Section 5.5](#main-function) for the full behaviour table.

The report goes to stderr: `error <code>: <message>` (`error <code>` when the
failure has no message; with an enum code, `error AppError.NO_USER (2): no such
user`), followed by the lines of its trace ([9.7.5](#error-trace)).
A failed call ends `main` like any other function, so nothing after it runs:

```fly fail
import fly.os.io

int load() {
    fail 7, "bad"
    return 1
}

void main() {
    int v = load()            // load failed: main stops here
    io.printLn("continued")   // NOT printed
}                             // the process exits with code 7
```

```text
error 7: bad
  at load (main.fly:4:5)
  at main (main.fly:9:13)
```

**A failing program never exits with `0`.** On
Linux and macOS the system keeps the low 8 bits of an exit code, so a failure
whose code has them at zero (`fail 256`, `fail 512`) would read as a success to
a shell or a CI job: it exits with `1`. The report still prints the real code
(`error 256: broken`). Windows keeps the whole code. The same holds for a suite
`case` that runs in a process of its own (`expect fail 256`).

After the error is printed, each failure attached to it is printed after it
(`  also: error 43: free`, with its own trace: a destructor that failed while the
error was in flight, [§6.6](#class-allocation)); then
the end-of-`main` report lists the objects the program never deleted
([§6.6](#leak-report)). A destructor that
fails in that release sets the exit code when `main` ended cleanly, and is
reported as attached when it failed.

#### 9.7.8 Key Differences from try-catch {#fail-vs-try-catch}
<!-- informative -->

| Feature | Fly `fail`/`handle` | Traditional `try`/`catch` |
|---|---|---|
| Signal error | `fail` | `throw` |
| Intercept | `handle { }` | `try { } catch { }` |
| Payload | a code (an integer or an enum constant) and a message; the trace comes by itself | typed exception object |
| Stack unwinding | **No** — each frame returns normally (locals freed), one after the other | **Yes** — stack frames are unwound by the runtime |
| Callee fail bypasses rest of caller? | **Yes** | **Yes** |
| Error propagation | automatic through the hidden pointer parameter, until a `handle` | automatic until caught |
| Overhead | one load + branch after each call; ordinary returns on failure | zero-cost on success; unwinder on failure |

---

### 9.8 Testing Constructs {#testing-constructs}

Fly has built-in testing support based on three constructs: inline `test` blocks, `suite` declarations, and `case` labels. The compiler runs in **test mode** under the `--test` driver flag, and under `--suite`, which also builds the selected suites into one program and runs it. Outside test mode `test` blocks are left out of the program, and a `suite` is checked like any declaration but nothing runs it. See the **Testing** guide for the full runner, `--suite=Name`/`--test=Method` filters, and assertion reference.

#### 9.8.1 Inline `test` Block {#test-block}

A `test { … }` block embeds test-only code inside ordinary functions. The body is parsed and checked in every build, and is part of the program only in test mode. There it runs each time it is reached on the thread that runs `main` or the suite; reached in a thread the program started, it is skipped.

**Syntax:**
```
TestStmt ::= 'test' Block
```

```fly fragment
void compute() {
    int result = doWork()

    test {
        // Only runs when compiled with --test
        assert.assertEqI(result, 42, 1)
    }
}
```

A `test` block is code of the function that holds it: it uses what that
function can use (the private members of its class, the private functions of
its file, its namespace) and nothing more. The freedom of a suite
([9.8.2](#suite-declaration)) does not extend to it. Nothing stops it from
assigning a local of its function: the assignment takes effect in test mode, so a
`test` block that writes `result = 99` changes what the function returns there.

#### 9.8.2 `suite` Declaration {#suite-declaration}

A `suite` is a declaration that groups related tests. It is declared like a class (same modifiers and member syntax) but uses the `suite` keyword and has **no constructors**.

**Syntax:**
```
Suite ::= [ Modifiers ] 'suite' Identifier '{' SuiteMember* '}'
```

```fly fragment
public suite MathTests {

    void additionsTest() {
        case "adds positives": {
            assert.assertEqI(add(2, 3), 5, 1)
        }
        case "adds negatives": {
            assert.assertEqI(add(-2, -3), -5, 2)
        }
    }
}
```

A method whose name ends in `Test` is a test method and runs automatically, in
declaration order; `setup()` and `teardown()` run once before and after them; any
other method is a helper. When `setup()` fails, the test methods are skipped and
`teardown()` still runs. See the [Testing](@/docs/Fly-Testing.md) guide.

**A suite is not subject to visibility.** A suite exists to use
the code that ships, the parts that code hides included, so inside a `suite`
declaration no visibility check applies: a `private` or `protected` member of
a class, a `private` function or type of another file, and a function or type
without a modifier of another namespace are all usable. What a suite reaches
is still what its file names: the namespace it declares, if any, and the
namespaces it imports. See [11.1](#functions-visibility).

#### 9.8.3 `case` Label (inside a suite method) {#suite-case}

Inside a suite test-method body, a standalone `case "label": …` statement names an individual test scenario. Consecutive `case` statements in the same block each describe a labelled scenario; each runs in turn, and a failure that leaves one ends that case only, and the next one runs. A `case` anywhere else — a helper method of a suite, an ordinary function — is a compile error. (The same `case` keyword is also used inside `switch` statements — see [§9.4](#switch-statement).)

**Syntax:**
```
SuiteCase ::= 'case' StringLiteral ':' Statement [ Expect ]
Expect    ::= 'expect' ( 'fail' IntegerLiteral [ ',' StringLiteral ] | 'crash' )
```

An `Expect` says that the case must end the process it runs in:
`expect fail <code>` with that exit code (a run-time error,
an out-of-memory stop, or a failure that leaves the case), optionally with a
fragment its stderr must contain; `expect crash` with a crash. Such a case runs
in a process of its own, which runs the `setup()` of the case's suite and then that
case alone: no other case, and no `setup()` of another suite. `expect` must start on the line where the case's
statement ends, the code is a number from 1 up, and `expect crash` takes no
message; anything else after `expect` is a compile error. `expect` is not a
keyword: anywhere else it is an ordinary name. The
[Testing](@/docs/Fly-Testing.md) guide describes how such a case runs and is
reported.

> The standard library, the runtime, the compiler and the tools are tested this way: every `*Suite.fly` under `std/test`, `compiler/test` and `tools/*/test` is a `suite` run by `fly --suite` in the bootstrap's test stages.

---

## 10. Namespaces and Imports {#namespaces-and-imports}
<!-- informative -->

### 10.1 Namespace Declaration {#namespace-declaration}

Namespaces organize code and prevent name conflicts.

**Syntax:**
```
Namespace ::= 'namespace' Identifier ( '.' Identifier )*
```

**Examples:**
```fly fragment
// Single namespace
namespace mylib

// Nested namespace (dotted notation)
namespace my.library

namespace company.project.module
```

**Rules:**
- A namespace declaration must appear before any imports or top-level declarations
- Only one namespace declaration per file
- If no namespace is declared, the file is in the **default namespace**. The files without a `namespace` are one namespace like any other, under the same rules: they are found under the source directories and read together, what one declares is visible in the others without an `import`, a function or a type may be defined once among them, and a `private` one belongs to its file. The default namespace has no name, so no `import` reaches it and nothing in it can be written with a prefix: give a file a `namespace` when another namespace must use what it declares. A program whose `main.fly` has no namespace is built with every other file without one under its source directories, its suites included (outside test mode a suite is compiled but never run); the project's `Manifest.fly` is not one of them. Several one-file programs without a namespace in one source directory are several `main` in one namespace, an error: give each its own directory (or project), or a `namespace`. In the compiled program the symbols of such a file carry the file's base name.
- **A namespace is one scope spread over files.** The files that declare the same `namespace` see each other's classes, functions and enums without an `import`, by their bare names (`Counter`, `twice(3)`), or fully qualified (`probe.samens.twice(3)`). The compiler reads those files from the project's sources (the current directory or each `--src-dir`) because the namespace is the file's own, as it reads the files of an imported namespace. An explicit `import` of a symbol of the same namespace stays legal. A short prefix of the file's own namespace (`samens.twice(…)` inside `namespace probe.samens`) is not: a prefix comes from an import of another namespace.
- **A namespace is the list of its segments.** `a.b_c` and `a_b.c` are two namespaces, and so are `x.z` and `y.z`: each may declare a function `f()` or a class `P`, and every caller reaches its own. In the compiled program a symbol carries the namespace as it is written, with its dots, and the file of a `private` declaration after them, so no two namespaces spell one symbol. A type named in a symbol (the type of a parameter, the argument of a generic specialization) is spelled the same way, with its namespace, and a specialization as it is written (`Box<int>`): two overloads that differ by which `P` they take are two symbols, in a library too.
- **A source file is UTF-8, with or without a byte order mark.** An empty file is a module without declarations, like a file of blank lines. Only declarations live at the top level: a variable there (`int calls = 0`) is an error that says so — declare it inside a function, or as a static field of a class.
- **A source file is identified by its path.** Two files with the same base name in different directories (`a/p.fly` in `namespace a`, `b/p.fly` in `namespace b`) are two files and both are read; a file in a subdirectory may be named like the entry file too.
- **A source file is named after what it holds**: the last segment of its namespace, or a class, struct, interface, enum or suite it declares, or a function it declares, compared exactly. `json/parser.fly` in `namespace json.parser`, `Map.fly` declaring `class Map` and `parse.fly` declaring `parse()` are named after what they hold; `helpers.fly` in `namespace json` that declares `parse()` is not, and compiles with a warning ([CLI: Warnings](@/docs/Fly-CLI.md#warnings)):

  ```text
  helpers.fly:1:1: warning[module-name]: file name 'helpers' is not the namespace, a type or a function of this file
  ```

  A name is never an error. A header and a file with no namespace and no declaration are not checked.

```fly fragment
// twice.fly
namespace probe.samens

public int twice(const int n) {
    return n * 2
}
```

```fly fragment
// main.fly
namespace probe.samens

void main() {
    int t = twice(3)        // no import: same namespace
}
```

- **One definition per name in a namespace.** Two functions of one namespace with the same name and the same parameter types are an error, whether they are in one file or in two: the error is on the second, with a note at the first. Two types of the same name (class, struct, interface or enum, in any mix) in one namespace are an error in the same way. The files without a `namespace` are one namespace too, the default one, and checked together: the error then says `in the default namespace`. Overloads stay legal: they differ in their parameter types. Two classes or enums with the same short name in two namespaces (`probe.left.P`, `probe.right.P`) are two types, so `h(probe.left.P)` and `h(probe.right.P)` are two overloads, as are `k(Box<probe.left.P>)` and `k(Box<probe.right.P>)`, and each call picks its own.
- **A `private` function or type stays in its file.** A top-level `private` function, class, struct, interface or enum is not part of what the namespace shares: the other files of the namespace do not see it, and neither does a file that imports the namespace (see [11.1](#functions-visibility)). Two files of one namespace may each declare a `private` function or type of the same name, each using its own; a `private` one and one of the same name that the whole namespace sees are still two definitions of a name, and an error.

### 10.2 Import Declaration {#import-declaration}

Imports make symbols from other namespaces available. Fly supports four import forms, all modelled on Java-style imports.

**Syntax:**
```
Import ::= 'import' Name ( '.' Name )*                  // namespace or class import
         | 'import' Name ( '.' Name )* '.' '*'          // wildcard import
         | 'import' Name ( '.' Name )* 'as' Name        // alias import
```

An import whose name the file never writes is reported by the `unused-import` warning
(`unused import 'fly.str': no name of it is used in this file`). An import of a namespace
that does not exist is not an error by itself: it gets the same warning, and only a name
written through it is an error (`import nosuch.thing`, then `thing.f()`: `cannot find
'thing' in this scope`).

#### 10.2.1 Namespace import {#namespace-import}

Brings the last namespace segment into scope. Access symbols with the segment prefix.

```fly
import fly.str          // 'str' is in scope
import fly.os.time      // 'time' is in scope

void main() {
    int n        = str.len("hello")    // qualified access
    time.Time t  = time.now()          // a type through the prefix too
}
```

The prefix names the namespace's types as well as its functions, in every type position: a declaration, a parameter, a return type, a field, a type argument, an array (`left.P[] ps` as a parameter, `left.P[2] all` or `probe.left.P[] some = {}` as a local) and a `new` (`left.P p = new left.P()` after `import probe.left`). `new` also takes the full path (`new probe.left.P()`). A dotted type name must start with a namespace, in full or as the prefix of an import: `zzz.P`, where `zzz` is neither, is an unknown type.

The prefix also reaches what a type holds. An enum value takes it wherever a value is written — an initializer, an assignment, a comparison, a `case` label, an argument, a `return` — by the full path (`probe.left.Mode.ON`) or through the import (`left.Mode.ON`), and so does a static member of a class (`left.P.count`, `left.P.twice(2)`). A local variable named like the prefix shadows it, as for a call.

A namespace import binds **only the prefix** — it does not bring the namespace's
members into scope, so bare calls are an error:

```fly compile_fail
import fly.str

void main() {
    int n = len("hello")    // → compile error: no function or method named 'len'
                            //   matches this call (use str.len(...), or import fly.str.*)
}
```

A prefix that names a namespace of the program in full and, through an import, another
namespace is **ambiguous**, and an error wherever it is written (a call, a type, a `new`, an enum
value): the full name says which one is meant. The other namespace counts when the program has it,
as the root of a longer one too:

```fly fragment
namespace app

import probe.util       // binds the prefix `util`
import util.extra       // the program also has the namespace `util`

void main() {
    int a = util.twice(2)        // → compile error: 'util' is a namespace and also the
                                 //   import of 'probe.util': write the full name
    int b = probe.util.twice(2)  // OK: the full name
    int c = util.extra.one()     // OK: `util.extra` names a namespace in full
}
```

#### 10.2.2 Class import (Java style) {#class-import}

When the last component of the path names a **class** (or enum/struct), that type is placed directly in the current scope — no prefix needed. This is the Fly equivalent of Java's `import java.util.List`.

```fly
import fly.data.List    // 'List' class is in scope
import fly.data.Stack   // 'Stack' class is in scope

void main() {
    List<int>  l = new List<int>()    // no 'data.' prefix needed
    Stack<int> s = new Stack<int>()
    delete l
    delete s
}
```

The import path navigates the **namespace hierarchy**, not the files: `fly.data.List` is the
class `List` of the namespace `fly.data`, wherever it is declared among the namespace's files.
A file is named after what it holds ([10.1](#namespace-declaration)): the standard library
declares `List` in `List.fly`, and a file whose name is neither the last segment of its namespace
nor a type or a function it declares compiles with the `module-name` warning.

#### 10.2.3 Wildcard import {#wildcard-import}

`.*` brings **all public symbols** (classes, enums, structs, functions) declared directly in the target namespace into the current scope. The target must be a namespace — using `.*` on a class or function is a compile-time error.

```fly
import fly.data.*       // List, Stack, Queue, Deque, Map, Set, Tree all in scope

void main() {
    List<int>        l = new List<int>()
    Map<string, int> m = new Map<string, int>()
    delete l
    delete m
}
```

```fly fragment
// Error: fly.data.List is a class, not a namespace
import fly.data.List.*  // → compile error: a wildcard import ('.*') names a namespace

void main() {
}
```

A wildcard import brings in the **symbols**, never the namespace prefix — the
two forms are complementary, not overlapping:

```fly compile_fail
import fly.str.*

void main() {
    int n = len("hello")        // OK: bare call, 'len' is in scope
    int m = str.len("hello")    // → compile error: cannot find 'str' in this scope
                                //   (a wildcard does not bind the prefix;
                                //   add `import fly.str` for prefixed calls)
}
```

#### 10.2.4 Alias import {#alias-import}

Binds the imported namespace or symbol under a different local name, one word. Cannot be combined with wildcard (`.*`). An aliased class or function is in scope under the alias only (`import geom.Circle as C` … `C c = new C()`).

```fly
import fly.str as s     // 's' is in scope
import fly.data.List as L

void main() {
    int n = s.len("hello")
    L<int> myList = new L<int>()
    delete myList
}
```

### 10.3 Using Imported Symbols {#using-imported-symbols}
<!-- informative -->

**Full example:**
```fly fragment
// File: Circle.fly
namespace geom

public class Circle {
    public int radius
}

public int area(const int r) {
    return r * r
}
```

```fly fragment
// File: main.fly — class import (Java style)
import geom.Circle

void main() {
    Circle c = new Circle()
    c.radius = 5
    delete c
}
```

```fly fragment
// File: main.fly — namespace import
import geom
import geom.Circle

void main() {
    int a = geom.area(5)    // functions: through the prefix
    Circle c = new Circle() // types: through a class import
    delete c
}
```

The prefix names the type too (`geom.Circle c = new geom.Circle()`, see above). A type
comes into scope under its bare name through a class import, a wildcard import or an
alias import.

```fly fragment
// File: main.fly — wildcard import
import geom.*

void main() {
    Circle c = new Circle()
    int a = area(5)      // function in scope too
    delete c
}
```

---

### 10.4 Reserved namespaces {#reserved-namespaces}

Two namespaces of the standard library are **reserved to the standard
library and the toolchain** — that is, to modules whose namespace is `fly` or starts
with `fly.`:

- `fly.llvm.*` — compiler intrinsics (raw string and pointer access, atomics, …);
- `fly.runtime.*` — the operating-system primitives under the std.

A call to either from any other module is an error:

```text
main.fly:2:17: error[privileged-call]: 'fly.runtime.proc_exit' is called only from the standard library
(namespace 'fly.*'): use 'fly.mem' or a function of the standard library
```

User code reaches raw memory through **`fly.mem`**, and everything else through a std
function that wraps the primitive; what is missing is added to the std as a wrapper.
The unsafe code of a program is therefore found by searching for its calls to
`fly.mem`. Generic templates of the std (`List<T>`, …) keep using `fly.llvm`
internally: their bodies are std code wherever they are instantiated.

Inside the standard library these calls follow the usual import style: the module imports
the namespace and writes the short prefix.

```fly fragment
namespace fly.os.env

import fly.runtime

public void exit(const int code) {
    runtime.proc_exit(code)
}
```

The full name stays where the prefix could be ambiguous ([Section 10.2.1](#namespace-import)):
in the generic templates, which are compiled inside the user's program, where a namespace `llvm`
or `runtime` may exist; in the toolchain itself, which has a namespace `llvm.api`; and in
`fly.runtime`, which never prefixes its own namespace. The long form needs no import.

#### 10.4.1 The modules of a processor {#processor-modules}

`fly.arch.x86` holds the instructions of an x86 processor as functions, with the names, the
arguments and the value structs (`__m128i`, `__m256d`, …) Intel gives them; `fly.arch.aarch64`
holds those of a 64-bit ARM processor, with the names of ARM (`vaddq_s32`, `int32x4_t`, `__crc32b`);
there is a module for each family of processors Fly builds programs for.
Each is a module of the toolchains for that processor only: elsewhere importing it is an error, as
for any module that is not there.

```fly fragment
import fly.arch.x86

long firstOfEight(const x86.__m512i v) {
    return x86._mm_cvtsi128_si64(x86._mm512_castsi512_si128(v))
}

void main() {
    if x86.has("avx512f") {
        long n = firstOfEight(x86._mm512_set1_epi64(5))
    }
}
```

- `x86.has("avx512f")` says whether the processor the program runs on has these instructions. The
  name is a literal, one the compiler knows: any other is an error (`unknown-processor-feature`).
  The names are those `__builtin_cpu_supports` of Clang takes: `x86.has("pclmul")`, and for 64-bit
  ARM the names ARM gives its extensions, `aarch64.has("fp16")`, `aarch64.has("fcma")`,
  `aarch64.has("rng")`, `aarch64.has("dpb2")`.
- A function that uses instructions beyond those of every x86-64 processor, or of every 64-bit ARM
  one, asks the processor before it runs, and the program stops with a fatal error that names them
  when it has none.
- An argument that is a part of the instruction is a constant (`argument-not-constant`), and one of
  the numbers the instruction takes (`argument-out-of-set`). A function with such an argument is
  called by its name: it is not a value (`fixed-function-value`).
- A struct of ARM that is a group of vectors, `int32x4x2_t`, has a field for each: `val0`, `val1`.
- A value of ARM whose length only the processor knows, `svint32_t` or `svbool_t`, is a struct like
  the others: it may be a field or an element of an array. It has room for the longest there can be,
  256 bytes, 32 for `svbool_t` and `svcount_t`, and only what the processor has of it is read,
  written and copied.
- Where the C of a maker chooses a function by the type of a pointer, which a `pointer` does not
  have, the function takes the type between `<` and `>`: `first<int>(p)`. A type for which the
  processor has no instruction is an error (`no-form-for-type`).
- The numbers Intel and ARM give a name to are the constants of the class `Const`:
  `x86.Const._CMP_LT_OQ`, `aarch64.Const.SV_ALL`.
- The matrix instructions of ARM, SME, work in a mode of the processor, the streaming one, and on
  registers that are on only when asked, ZA and ZT0. A function that calls them enters the mode and
  gets the registers new, zeroed, and leaves both as it found them when it returns. An `inline`
  function works in the mode and on the registers of the function that calls it: that is how a
  computation on one matrix is written in several functions. Some other instructions do not work
  in the streaming mode: a function that uses both is an error (`streaming-mode-mix`).
- On x86 one number of 16 bits with a point is a struct, `_Float16` or `__bf16`, as `float16_t` is
  on ARM.
- A function of Intel that writes a struct through a pointer, or the registers of the processor
  into variables, is a function that writes its parameters: `x86.__tile_loadd(t, base, stride)`,
  `x86.__cpuid(1, a, b, c, d)`.

---

## 11. Modifiers {#modifiers}
<!-- informative -->

### 11.1 Visibility Modifiers {#modifiers-visibility}

Control the accessibility of declarations.

| Modifier    | Scope                                          | Applies To                    |
|-------------|------------------------------------------------|-------------------------------|
| `private`   | The file (a function, a type); the class (a member) | Functions, classes, members   |
| `protected` | Within the class and every class derived from it | Methods and attributes of a class |
| `public`    | Accessible from anywhere                       | Functions, classes, members   |
| (none)      | The namespace (a function, a type); anywhere (a member of a class) | Functions, classes, members |

For a function or a type declared outside a class the three levels nest:
`private` is the file, no modifier is the namespace, `public` is every
namespace. A member of a class without a modifier is reachable from anywhere,
as a `public` one is.

**Examples:**
```fly
// Private function: this file only
private void internalHelper() {}

// Protected member
class Base {
    protected int value
}

// Public class
public class PublicAPI {
    public void exportedMethod() {}
}

// No modifier: this namespace only
void packageFunction() {}
class DefaultClass {}

void main() {
}
```

**A top-level `private`, checked by the compiler.** A `private` function or
type (class, struct, interface, enum) declared outside a class is private to
its **file**: only the code of that file can call the function or name the
type. Another file gets an error that names the file, whether it belongs to the
same namespace or imports it, and however it writes the name (`helper()`,
`app.helper()`, `util.helper()` through an import, `new P()`, `P.count()`,
`E.A`).

```fly fragment
// open.fly
namespace app

private int helper() {
    return 5
}

int open() {
    return helper()         // ok: same file
}
```

```fly fragment
// main.fly
namespace app

void main() {
    int a = open()          // ok: open is visible to the whole namespace
    int b = helper()        // error: 'helper' is private to 'open.fly'
}
```

Because a `private` name never leaves its file, two files of one namespace may
each declare a `private` function or type of the same name: each file uses its
own, and the compiled program keeps them apart: their symbols carry the file,
by its base name or, when two files of the namespace share a base name in
different directories (`a/p.fly`, `b/p.fly`), by the path that tells them
apart. A `private` name and a name the whole namespace sees are still one
name defined twice, and an error ([10.1](#namespace-declaration)).

A library's header (`.fly.h`) declares the functions and types that are
`public`. Two exceptions. A type that is not `public` and that a declaration
of the header names — in a field, a signature, a base — is declared too, with
its own modifier, and stays as closed to the program as it is from source
(see [11.1](#modifiers-visibility)). And a
`private` function that a public generic function or class uses is shipped in
the header as source, with the `header-private` warning, because the code that
instantiates the generic must be able to call it:

```text
util.fly:2:13: warning[header-private]: private 'helper' is shipped as readable source in 'util.fly.h': a generic template of this module uses it
```

Its symbol carries the file name.

The headers of the standard library also carry the body of each short public
function that names nothing private (`str.len`, `str.byteAt`): an optimized
program compiles the body to put it where the function is called, as it does
a generic's, and calls the library's function everywhere else. Nothing a
program does changes with it. The headers of other libraries declare their
functions without a body.

**No modifier, checked by the compiler.** A function or a type (class, struct,
interface, enum) declared outside a class without a modifier is visible in its
**namespace**: every file of that namespace can use it, with no import
([10.1](#namespace-declaration)), and no file of another namespace can.
Only `public` opens a declaration to the other namespaces. The error names the
namespace, and it does not depend on how the name is written: through an import
prefix (`util.inner()`), by the full path (`lib.util.inner()`), or bare after
`import lib.util.inner` or `import lib.util.*`. An import brings a name in
scope; it does not make it public.

```fly fragment
// lib/util.fly
namespace lib.util

int inner() {               // no modifier: lib.util only
    return 5
}

class Plain {               // no modifier: lib.util only
    public int v
}

public int open() {
    return inner()          // ok: same namespace
}
```

```fly fragment
// main.fly
namespace app

import lib.util

void main() {
    int a = util.open()                 // ok: open is public
    int b = util.inner()                // error: 'inner' is not public in namespace 'lib.util'
    util.Plain p = new util.Plain()     // error: 'Plain' is not public in namespace 'lib.util'
}
```

A namespace is its full name: `lib` and `lib.util` are two namespaces, and
neither sees what the other declares without a modifier. The files with no
`namespace` are one namespace, the default one, under the same rule: they see
each other's declarations, and need `public` on what they use from a named
namespace.

The rule looks at where a **name** is written: a call of the function; the
type of a variable, a parameter, a field or a return value; `new`; a cast; a
base class; a type argument (`List<util.Plain>`); the receiver of a static
member or of an enum entry (`util.Plain.count()`, `util.Mode.ON`). A value
whose type has no modifier can still travel: when a `public` function of
`lib.util` returns a `Plain`, another namespace may use that value and its
`public` members without ever writing `Plain`. The members of a class follow
their own rule, below. Code that a generic function or class of `lib.util`
contains is code of `lib.util`, whichever namespace instantiates it.

The rule holds across packages too: a library's header declares a type
without a modifier only when it has to name it, and the rule applies to that
type as it does to source.

**Member access, checked by the compiler.** A `private` member (field, method,
constructor, static or not) is reachable only from the methods of the class that
declares it. A `protected` member is reachable from the methods of that class and
of every class derived from it, directly or not. A member without a visibility
modifier is reachable from anywhere, as a `public` one: a field, a static field,
a method or a constructor of a `public` class of `lib.util` is used from another
namespace (`p.v`, `util.P.s`, `p.get()`, `new util.P()`). The rule looks only at
*where* the code is, never at the receiver: inside a subclass, `this.v`, `super.v`, `o.v`
on another instance of the subclass and `b.v` on a plain `Base` are all allowed.
A `protected` constructor can be called with `super(...)` and with `new` from a
subclass only.

```fly compile_fail
class Base {
    protected int v
    protected Base(const int v) {
        this.v = v
    }
}

class Derived : Base {
    public Derived() {
        super(1)
    }
    public int twice(const Base other) {
        return this.v + other.v     // ok: Derived derives from Base
    }
}

void main() {
    Derived d = new Derived()
    int x = d.v                     // error: 'v' is protected in 'Base'
}
```

`protected` is written only on the methods and attributes of a class. On a
function, a parameter or local variable, a type, or a member of an interface,
struct or suite it is an error: none of them has subclasses to open a member to.

**A `private` method is never overridden.** It belongs to its
class alone: a call of it always runs that class's method, whatever the object
is. A subclass may declare a method with the same name and parameters, and the
two are separate methods, each class calling its own. What a `private` method
cannot do is take the place of a method its class inherits — from a base class
or from an interface — because a call through the base would run one method
and a call through the class the other:

```fly compile_fail
class Base {
    public Base() {
    }
    private int secret() {
        return 1
    }
    public int run() {
        return this.secret()        // always Base's secret()
    }
}

class Derived : Base {
    public Derived() {
    }
    private int secret() {          // ok: a method of Derived, not an override
        return 2
    }
    private int run() {             // error: private method 'run' cannot
        return 3                    //        override 'run' of 'Base'
    }
}

void main() {
}
```

**An override declares `const` as the method it overrides.**
`const` on a parameter decides how the argument travels: a `const` one by
value, a non-`const` one by reference, since the callee may write it back into
the caller's variable (§5.2). A call through a base class or an interface is
built from the method it names, so each parameter of an override, or of a
method implementing an interface method, must be `const` exactly when the
overridden one is:

```fly compile_fail
class Box {
}

interface Sink {
    void put(Box b)
}

class Log : Sink {
    public void put(const Box b) {  // error: parameter 'b' differs in 'const' from
    }                               //        the method it overrides of 'Sink'
}

void main() {
}
```

**The same through a library.** A program that takes a library
from a `-L` directory reads its header instead of its source, and gets the
same answers. The header of a `public` class lists every field, because the
layout of an object needs them all, and every method and constructor that is
not `private`, each with the modifiers it was declared with: `protected`,
`static`, `const`, `final`, `abstract` (and `abstract` or `final` on the
class). So a `private` field of a library class is refused with the message
above, a `protected` member is open to a class the program derives from it, a
static member is reached through the class, a `const` field cannot be
assigned, a `final` method cannot be overridden, and a method or constructor
without a modifier is called as it is from source. A `private` method or
constructor is not in the header at all: calling it is `no function or method
named … matches this call`. A class whose constructors are all `private` says
so in its header, and `new` on it is refused as it is from source.

The methods a header lists are the ones a subclass can override, in the order
the class declares them. A program may therefore derive a class from a library
class and override its methods, wherever the library class declares its
`private` ones.

**A type that is not `public`, through a library.** A `public`
class may have a field whose type is a class, a struct or an enum of the
library that is not `public`; a `public` function or a listed method may take
or return one; a `public` class may derive from one. All of this is accepted
from source, and it is through `-L`: the header declares every such type, with
the modifier it has — none, or `private` — and with its members as it declares
those of a `public` class, and then the types that one names in turn. Types
that nothing in a header names are not declared.

```fly fragment
// lib/shapes.fly
namespace lib.shapes

class Helper {              // no modifier: its namespace
    public int k
    public Helper() {
        this.k = 5
    }
}

private struct Size {       // private: its file
    int w
    int h
}

public class Shape {
    Helper helper
    Size size
    public Shape() {
        this.helper = new Helper()
    }
    public Helper help() {
        return this.helper
    }
    delete() {
        delete this.helper
    }
}
```

A program of another namespace uses a `Shape` through `-L` as it does from
source. It may use the value `s.help()` hands out, and its `public` members
(`s.help().k`); it may not write the type's name: `shapes.Helper` is `'Helper'
is not public in namespace 'lib.shapes'`, and `shapes.Size` is `'Size' is
private to 'shapes.fly'`, the two messages of the source. A struct field lies
inside the object, so the program needs the struct's own fields to place the
ones that follow it; that is why the declaration is complete.

**Inside a suite, no visibility applies.** The code of a `suite`
declaration ([9.8.2](#suite-declaration)) may use every declaration of
its own namespace and of the namespaces its file imports, whatever the
modifier: a `private` or `protected` member (field, method, constructor,
static or not), a `private` function or type of another file, a function or
type without a modifier of another namespace. The names are written as they
would be if they were public: bare, through the import prefix, or by the full
path.

```fly fragment
// lib/shapes.fly
namespace lib.shapes

private int hush() {            // this file only
    return 11
}

int inner() {                   // lib.shapes only
    return 5
}

public class Box {
    private int secret
    private Box(const int v) {
        this.secret = v
    }
    protected int half() {
        return this.secret / 2
    }
}
```

```fly fragment
// test/ShapesSuite.fly
import lib.shapes

suite ShapesSuite {

    void boxTest() {
        case "what lib.shapes hides": {
            shapes.Box b = new shapes.Box(8)            // a private constructor
            int v = b.secret + b.half()                 // a private field, a protected method
            delete b
            int n = shapes.hush() + shapes.inner()      // private to its file; without a modifier
        }
    }
}
```

The freedom has three limits.

- It belongs to the **suite declaration**: a function declared beside the
  suite in the same file is ordinary code, under every rule above, and so is
  a `test` block ([9.8.1](#test-block)), which is code of the
  function that holds it.
- A suite reaches **what it imports**. The default namespace has no name, so
  no `import` reaches it, and a suite that declares no namespace is not part
  of it: code that a suite must test declares a `namespace`.
- A name must still say **one thing**. When two files of a namespace each
  have a `private` function of the same name and parameter types, or a
  `private` type of the same name, a suite that writes that name gets an
  error naming both files (`'pick' is private to 'one.fly' and to 'two.fly':
  inside a suite the name does not say which file is meant`). Private
  overloads that differ in their parameters are told apart by the arguments.

The rule covers code compiled from source with the suite. A library taken from
a `-L` directory shows what its header declares, to a suite as to any program:
the fields of its `public` classes and their methods that are not `private`,
which a suite may use whatever their modifier, and nothing else.

### 11.2 Constant Modifier {#const-modifier}

The `const` modifier marks values as immutable.

An assignment to a `const` variable or parameter is an error. `const` protects the variable itself, not the fields of an object it refers to: a field written through a `const` reference changes the object.

**Examples:**
```fly

// Constant function parameter — const is optional on parameters,
// and marks the parameter read-only inside the body
void process(const int size) {
    // size cannot be modified
}

// Constant local variable
void func() {
    const int limit = 50
    // limit = 100  // not allowed: limit is const
}

// A const cannot go to a parameter that is not const: the callee could write it
void bump(int x) {
    x = x + 1
}

void caller() {
    const int k = 3
    // bump(k)      // error: cannot assign to 'k': it is declared 'const'
    int c = k
    bump(c)          // a copy: k stays 3
}

void main() {
    caller()
}
```

### 11.3 Static Modifier {#static-modifier}

The `static` modifier creates class-level members.

**Examples:**
```fly
class Counter {
    static int totalCount = 0

    public static int getTotal() {
        return totalCount
    }

    public void increment() {
        totalCount++
    }
}

void main() {
    Counter c = new Counter()
    c.increment()
    int total = Counter.getTotal()   // total = 1
    delete c
}
```

Inside its class a static field is named bare (`totalCount`) or through the class (`Counter.totalCount`); elsewhere through the class. Its initializer is the field's initial value when it is a constant, and runs before `main` otherwise (see Field initializers in [§6.4](#class-members)).

On a function declared outside a class, `static` is accepted and has no effect: the function is called and seen as it is without it.

### 11.4 Combining Modifiers {#combining-modifiers}

Multiple modifiers can be combined. Each is written once, and a declaration has at most one of `public`, `private` and `protected`: `private private int x` (`modifier 'private' is written twice`) and `public private int x` are errors.

**Examples:**
```fly
// In a class context
class Configuration {
    // Public constant (class-level)
    public const int BUFFER_SIZE = 1024

    // Private static field
    private static int instanceCounter = 0

    // Public static constant
    public static const string APP_NAME = "FlyApp"
}

// In a function
void process() {
    // Constant local variable
    const int maxRetries = 3
}

void main() {
    process()
}
```

### 11.5 Abstract and Final Modifiers {#abstract-and-final}

Two further modifiers apply mainly to type and method declarations:

| Modifier   | Meaning                                                        |
|------------|---------------------------------------------------------------|
| `abstract` | The declaration is incomplete and must be implemented by a subtype (e.g. an abstract class or method). |
| `final`    | The declaration cannot be further extended or overridden.     |

**Examples:**
```fly
// Abstract class — cannot be instantiated directly
public abstract class Shape {
    public abstract int area()
}

// Final class — cannot be subclassed
public final class Vector2 {
    int x
    int y
}

void main() {
}
```

The compiler holds them to that meaning: an `abstract` method has no body (`abstract method 'area' has a body: an abstract method has none`), a method without a body (abstract, with or without the word) is declared only in an abstract class or an interface, and a class is not both `final` and `abstract` (`class 'Shape' cannot be both 'final' and 'abstract'`). On a function declared outside a class, `final` is accepted and has no effect. `new` on an `abstract` class is an error, and a `final` class or method has no subclass or override ([6.8](#inheritance)):

```fly compile_fail
abstract class Shape {
    public abstract int area()
}

class Square : Shape {
    public int area() {
        return 4
    }
}

void main() {
    Shape ok = new Square()
    Shape s = new Shape()       // error: cannot instantiate 'Shape': it is declared 'abstract'
    delete ok
}
```

### 11.6 Inline Modifier {#inline-modifier}

`inline` on a function or a method tells the compiler to put its body in every call that names it, in place of the call:

```fly
class Counter {
    int n

    public Counter() {
        this.n = 0
    }

    public inline void add(const int by) {
        this.n = this.n + by
    }

    public int value() {
        return this.n
    }
}

inline int twice(const int n) {
    return n + n
}

void main() {
    Counter c = new Counter()
    for int i = 0; i < 1000; i++ {
        c.add(twice(i))         // no call is made here: the two bodies are in the loop
    }
    int total = c.value()
    delete c
}
```

It is an order, not a hint. Without the word the compiler decides by the size of the body, and a body it judges too large stays a call; with it the size is not looked at. What a program does never changes: only its speed and its size do, since the body is copied in every place that calls it. It is for a small function called in a loop that was measured; on a large one called from many places it makes the program larger and may make it slower. A program built without optimization (`-O0`) keeps the calls.

The word applies where the compiler knows which function is called. A method reached through a reference of a base class or of an interface is found in the object when the program runs ([6.8](#inheritance)), and that call stays a call:

```fly
abstract class Shape {
    public abstract int area()
}

class Square : Shape {
    int side

    public Square(const int side) {
        this.side = side
    }

    public inline int area() {
        return this.side * this.side
    }
}

void main() {
    Square q = new Square(3)
    int a = q.area()            // the body of Square.area is put here
    Shape s = q
    int b = s.area()            // a call: which area() runs is known only when the program runs
    delete q
}
```

A lambda given to an `inline` method goes in the caller with it, so it needs no word of its own.

An order that cannot be carried out is an error. A function or method that calls itself cannot have its body inside itself (`'fact' is 'inline' and calls itself: a body cannot be put inside itself`); a method with no body, abstract or of an interface, has nothing to put in a call (`method 'area' is 'inline' and has no body: 'inline' puts the body of a method in its calls`); and the word is for a function or a method only (`'inline' is for a function or a method, not for a field`):

```fly compile_fail
inline int fact(const int n) {
    if n <= 1 {
        return 1
    }
    return n * fact(n - 1)      // error: 'fact' is 'inline' and calls itself
}

void main() {
    int f = fact(5)
}
```

---


## 12. Concurrency {#concurrency}

A program runs on one thread, the main thread, until it starts others. Threads are
started and synchronised with the module `fly.sync` of the standard library
([API](@/docs/Fly-API-sync.md)); this chapter states what the language guarantees about
them: how a thread starts and ends, where the failure of its body goes, what threads may
share, and when the program waits for them.

### 12.1 Starting and Ending a Thread {#thread-start}

`sync.spawn(body)` starts a thread that runs `body`, a value of type `(void)()` (a lambda
or a named function), and returns at once a `sync.Thread`. The thread ends when the body
returns or fails. `join()` waits until it has ended; a second `join` returns at once. The
`Thread` is an object, deleted by the program; deleting it without `join` leaves the
thread running. A `sync.Group` starts several threads (`g.spawn(body)`) and waits for all
of them (`g.wait()`).

What the body uses of the code around it is captured as by any lambda
([3.7 Closures](#closures)): a copy, read-only, taken when the lambda is created; an
object is captured as a reference.

```fly
import fly.os.io
import fly.sync

void greet(const string who) {
    io.printLn("hello, {who}")
}

void main() {
    string name = "thread"
    sync.Thread t = sync.spawn(() {
        greet(name)                     // name: captured, a copy
    })
    t.join()                            // returns when the body has returned
    delete t
}
```

`spawn` fails with `SyncError.NOT_STARTED` when the system cannot start a thread.

### 12.2 Failures of a Thread {#thread-failures}

A failure of the body is not lost: it goes to whoever waits for the thread.

- **`join`** fails with the body's failure: its code, its message and what is attached to
  it, not with an error of `fly.sync`. While the `Thread` exists, the failure waits for
  its `join`.
- **`Group.wait()`** fails with the first failure, in the order the threads were started;
  the others are attached to it (`main` reports them as `also: error …`).
- **A function marked `wait`** takes the failures that no `join` took, for the threads
  started during its call ([`wait`](#wait-functions)).
- **Nobody waits.** A thread whose `Thread` (or `Group`) is deleted without being waited
  for stops the program when its body fails, at the `delete` if the body has already
  failed; one never waited for nor deleted stops it at the end of `main`. The program
  stops as for a failure that reaches `main` ([5.5](#main-function)): `error
  <code>: <message>` on stderr, and the code is the exit code.

```fly
import fly.os.io
import fly.sync

void main() {
    sync.Thread t = sync.spawn(() {
        fail 7, "bad input"
    })
    handle {
        t.join()                        // fails with the body's failure
    }
    if error {
        io.printLn("{error.code}: {error.message}")     // 7: bad input
    }
    delete t
}
```

```fly fail
import fly.sync

void main() {
    sync.Thread t = sync.spawn(() {
        fail 9, "nobody waits"
    })
    delete t                            // no join: the failure stops the program, exit code 9
}
```

### 12.3 What Threads Share {#thread-sharing}

Anything may reach a thread: through the captures of its body, a static field, or the
fields of an object it reaches.

- **Strings, arrays and function values** are shared by reference count
  ([Strings](#string-lifetime),
  [Arrays](#array-lifetime), [3.7](#closures)). The
  counts are plain while the program has one thread, and atomic from the start of its
  first thread to its end: several threads may hold, copy and release the same string,
  array or closure.
- **Everything else is the program's to protect.** Two threads that use the same field of
  an object, element of an array, static field or container, one of them writing, without
  a lock between them, are a data race. The language does not check it.
- A captured variable is read-only, so a thread never writes a local of the code that
  started it: state that threads change lives in an object, a static field or a
  container, under a lock.
- No type of the standard library locks itself, except those of `fly.sync`: every method
  of `Mutex`, `RWMutex`, `Channel`, `Once`, `Semaphore`, `Condition`, `AtomicInt` and
  `AtomicLong` may be called by any thread at any time. A `Thread` and a `Group` belong to
  the thread that uses them.
- A thread started inside a `wipe` call does not belong to it
  ([`wipe`](#wipe-functions)).

```fly
import fly.os.io
import fly.sync

class Total {
    public int n
}

void main() {
    Total total = new Total()
    sync.Mutex m = new sync.Mutex()
    sync.AtomicInt hits = new sync.AtomicInt(0)
    sync.Group g = new sync.Group()
    for i in 1..4 {
        g.spawn(() {
            m.with(() {
                total.n = total.n + i   // an object: the program locks it
            })
            hits.add(1)                 // an atomic: no lock
        })
    }
    g.wait()
    io.printLn("{total.n} {hits.get()}")    // 10 4
    delete g
    delete hits
    delete m
    delete total
}
```

### 12.4 The End of the Program {#threads-end-of-main}

When `main` ends, by a return or by a failure, the program waits for every thread still
running, those started by other threads included, then reports and releases the objects
never deleted ([the report at the end of `main`](#leak-report)).
A thread may use an object that `main` did not delete until the thread ends. A failure
that ends `main` is reported before the wait; its code stays the exit code.

```fly
import fly.os.io
import fly.sync

void main() {
    sync.Thread t = sync.spawn(() {
        io.printLn("still running")
    })
    delete t                            // the thread goes on
}                                       // the program ends after the thread
```

`fly.os.env.exit` does not wait: the program ends at once, with the threads still
running.

### 12.5 The Stack of a Thread {#thread-stack}

A thread reserves 8 MiB of stack, as the main thread does. `spawn(body, stack)` and
`Group.spawn(body, stack)` reserve `stack` bytes instead, rounded up to a multiple of
64 KiB and to the system's least; 0 reserves 8 MiB. The memory is reserved, not taken. A
recursion deeper than the stack ends the program as on the main thread
([Stack size](#stack-size)).

### 12.6 Synchronisation {#sync-primitives}
<!-- informative -->

The types of `fly.sync`, each described in the [API](@/docs/Fly-API-sync.md):

- `Thread`: one thread, from `spawn`; `join` waits for it.
- `Group`: threads started together and waited for together.
- `Mutex`: a lock held by one thread at a time; `with(body)` runs the body holding it and
  gives it back also when the body fails.
- `RWMutex`: any number of readers together, or one writer alone.
- `Channel<T>`: a queue of values between threads, with a capacity (0: the sender waits
  for a receiver); `for v in ch` receives until it is closed and empty.
- `Once`: a body run one time, whoever asks first.
- `Semaphore`: a count of permits.
- `Condition`: a place to wait, with a `Mutex`, until another thread signals.
- `AtomicInt`, `AtomicLong`: numbers read and changed by several threads with no lock.

---

## 13. Libraries and the C Bridge {#libraries-and-c-bridge}

A **library** is a set of namespaces compiled apart (`--lib`, `--lib-dyn`, see the
[CLI](@/docs/Fly-CLI.md#what-a-library-ships)) into an archive or a dynamic library, and a
`.fly.h` **header** for each of its namespaces. A program reads a library's headers, never
its sources, and links its code.

### 13.1 What a Library Exports {#library-exports}

- **The `public` functions and types** of its namespaces, under the visibility rules of
  [11.1](#functions-visibility): a program reaches them as it reaches those of a
  namespace compiled from source, and is refused what it would be refused from source. A
  function or a type without a modifier, or `private`, is not reachable.
- **A `public` class** is exported with every field, since the layout of its objects needs
  them all, and every method and constructor that is not `private`, each with its
  modifiers. A program may create its objects, call its methods, derive a class from it
  and override its methods. A `private` method or constructor is not in the header.
- **A type that is not `public`** and that an exported declaration names (a field, a
  parameter, a return type, a base) is declared in the header with its own modifier: a
  program may use the values of that type, never write its name.
- **The default namespace is not exported.** A file of a library with no `namespace`
  gets no header: what it declares stays inside the library (warning
  `lib-default-namespace`, [14](#warnings)).
- **Static fields** of a library that the program uses get their values before `main`,
  before those of the program ([6.4](#class-members)).
- A static library and a dynamic one follow the same rules. A program that links dynamic
  libraries shares one runtime with them: an object created by a library may be deleted
  by the program, and one nobody deletes is in the report at the end of `main`
  ([CLI](@/docs/Fly-CLI.md#dynamic-libraries)).

### 13.2 Headers {#library-headers}

A header is Fly source with a fixed first line, `// fly-abi 7`, the version of how values
are laid out and passed. A header without the line, or with another version, is refused,
and the message says which:

```text
error: 'lib/geom.fly.h' was written by an older Fly, which lays out or passes values in another way: rebuild the library
error: 'lib/geom.fly.h' was written by a newer Fly (headers of version 8, this Fly reads version 7): rebuild the library with this Fly
error: 'lib/geom.fly.h' has no '// fly-abi' line, so it was not written by 'fly --lib' or was cut: rebuild the library with this Fly
```

The compiler writes the header; a program only reads it. What it holds:

- **Declarations without bodies**: functions, methods and constructors, whose code is in
  the library. A function without a body belongs to a header: in a source file every
  function has a body (an abstract method excepted, [6.4](#class-members)).
- **Templates, as source**: a generic function, a generic class and a generic method come
  with their bodies, and the program compiles the instances it uses
  ([6.7](#generics)). The constraints travel with them; an error in a template is
  reported when the library is built. A `private` function or method that a template
  calls is shipped with it (warning `header-private`, [14](#warnings)).
- **Words that only the compiler writes**: a default value of a parameter is written as
  the constant it stands for ([Default values](#default-values)); `nofail` follows a
  function that cannot fail ([`nofail`](#nofail)); `keeps`
  follows a function that gives back no value a field, an element or a static field holds.
  `keeps` cannot be written in a source.

```fly fragment
// fly-abi 7
// fly-lib geom
namespace geom

class Helper {
    public int k
}

public class Shape {
    public int w
    Helper h
    private int hidden
    public Shape()
    public int area()
    delete()
}

public int twice(const int x) nofail keeps
public T pick<T>(const T a, const T b) {
    return a
}
```

No warning is reported inside a header, nor in the instances of its templates.

**Where headers are found.** A program reads every directory it is given with `-L`, each
library from the directory that holds it, and links the code of each. A library may
declare namespaces below its own (`geom.shapes` in the library `geom`): each has its
header, and the program imports each one as it would from source. When two directories
hold a header of the same namespace (the same library given twice), its declarations
count once: each function, an overload or one with several return values included, is
one function, and a call picks among them as from source.

### 13.3 Namespaces and Packages {#library-namespaces}

- **A namespace belongs to one package.** Of a project and the packages `fly build`
  builds for it, one only declares a given namespace; two that declare it stop the build
  before anything is compiled. A dependency may not declare `fly` or a namespace below
  it, which belong to the Fly toolchain:

  ```text
  error: namespace 'util' is declared by package 'app' and by package 'dep'
  error: package 'dep' declares namespace 'fly.util': 'fly.*' belongs to the Fly toolchain
  ```

- **A package imports its direct dependencies only**: the standard library and the
  namespaces of the packages its own manifest lists
  ([CLI](@/docs/Fly-CLI.md#building-with-dependencies-0-16-0)).
- **A program may extend the namespace of a library it reads with `-L`**: its own files
  that declare that namespace are read next to the header, and their declarations join
  those of the library. A function the header already declares with the same parameter
  types, written again in the program, is a second definition, reported with a note at
  the header ([10.1](#namespace-declaration)).

```fly fragment
// thrice.fly, a file of the program; namespace geom comes from a library (-L)
namespace geom

public int thrice(const int x) {
    return x * 3
}
```

```fly fragment
// main.fly
import fly.os.io
import geom

void main() {
    io.printLn("{geom.twice(2)} {geom.thrice(2)}")      // the library's, the program's
}
```

- **A program may declare a namespace below a library's**: `geom.extra`, declared in the
  program's own files where the library `geom` has no such namespace, is read from those
  files. `import geom.extra` imports that namespace, and `import geom.Shape` still names
  a type of the library's header.

### 13.4 Calling C: `fly.bridge.c` {#c-bridge}

A program calls the functions of a C library through `fly.bridge.c`
([API](@/docs/Fly-API-bridge-c.md)). A `CLang` names the library; its `call` method calls
one C function.

- **The library and the function are string literals**, resolved when the program is
  linked: the compiler turns each `call` into a direct call of the C function. Any other
  expression there is an error (`the name of the C function is a string literal: it is
  read when the program is built`). A function the linked libraries do not define is a
  link error. Nothing checks the arguments and the result against the C declaration.
- **The arguments** are the fields of a struct that extends `Args`, in the order they are
  declared. Integer types and `bool` are passed by value with the width of the Fly type,
  `float` and `double` as C `float` and `double`, a `pointer` as a C pointer (0 is
  `NULL`), a `string` as a copy of its bytes followed by a 0 byte. A field of any other
  type (an object, a struct, an array, an enum, a function) is an error.
- **The result** is written into the third argument, whose type says what the C function
  returns: `int` a C `int`, `long` a 64-bit integer, `float`, `double`, `bool` (the
  lowest bit of a C `int`), `pointer`. Without a third argument the result is not read.
- **A C call cannot fail**: no failure check follows it.
- **Who frees what.** The copy of a `string` argument is never released: the C function
  may keep it. Memory that a C function returns belongs to the C library and is released
  with its own function, called through the bridge. The `CLang` is an object: `delete`
  releases it.
- **Only `fly.bridge.c`.** An import of `fly.bridge.*` or of a name of the C bridge in
  `fly.bridge` (`fly.bridge.CLang`, `fly.bridge.Args`) is an error that names the
  import to write: `'fly.bridge.CLang' was removed: the C bridge is the namespace
  'fly.bridge.c' (write 'import fly.bridge.c.CLang')`.
- **A dynamic library** that calls a C library links that library itself: a program that
  uses the dynamic library does not name the C library.

```fly
import fly.bridge.c.Args
import fly.bridge.c.CLang
import fly.os.io

struct StrlenArgs : Args {
    string s
}

struct MallocArgs : Args {
    ulong size
}

struct FreeArgs : Args {
    pointer p
}

void main() {
    CLang c = new CLang("c")
    StrlenArgs sa = new StrlenArgs()
    sa.s = "hello"
    long n = 0
    c.call("strlen", sa, n)                 // a copy of "hello", ending with a 0 byte
    MallocArgs ma = new MallocArgs()
    ma.size = 64
    pointer block = 0
    c.call("malloc", ma, block)             // C memory: C releases it
    FreeArgs fa = new FreeArgs()
    fa.p = block
    c.call("free", fa)
    io.printLn("{n}")                       // 5
    delete c
}
```

---

## 14. Warnings {#warnings}

A warning reports code that is valid but probably not what was meant. A warning never
changes the meaning of a program: the program compiled is the same with or without it.
Its name is in brackets after the level, as for every diagnostic ([1.1](#diagnostics)):

```text
main.fly:2:9: warning[unused-variable]: unused variable 'count'
```

`--no-warn=<name>` switches one warning off, and `--warnings-as-errors` makes every
warning that is reported an error that fails the build
([CLI](@/docs/Fly-CLI.md#warnings)).

### 14.1 The Warnings {#warning-list}

| Name | Given when |
|---|---|
| `unused-variable` | a local variable that no name refers to after its declaration, at the end of its block. An assignment refers to it. Not for a name that starts with `_`, nor for a parameter |
| `shadow` | a local variable that hides a local variable or a parameter of an enclosing scope |
| `unused-import` | an `import` none of whose names the file writes: the prefix of `import fly.str` (`str.`), the type of `import fly.data.List`, any name of `import fly.str.*`. An import of a namespace that does not exist is only this warning, until the file uses its name |
| `lossy-conversion` | an implicit conversion of an integer to a floating type that cannot hold all its digits: `int`, `uint`, `long`, `ulong` to `float`; `long`, `ulong` to `double`. Not for a literal, nor for a cast |
| `missing-const` | a parameter without `const` that the body never writes: an assignment, `++`/`--`, a receiver of a multi-assignment, an argument to a parameter that is not `const` and `delete` write it; a write to a field or an element through it does not. Not for a name that starts with `_`, a generic function or class, nor a method with a slot in the method table |
| `free-not-destructor` | a class that declares a method `free()` without parameters and has no destructor in its hierarchy: `delete` does not call `free()` ([Destructors](#destructors)) |
| `module-name` | a source file whose name is not the last segment of its namespace, nor a class, struct, interface, enum, suite or function it declares ([10.1](#namespace-declaration)). Not for a header, nor for a file with no namespace and no declaration |
| `header-private` | building a library: a `private` function that a template calls, shipped as source in the header ([13.2](#library-headers)) |
| `header-private-method` | building a library: a `private` method that a generic method calls, declared in the header ([13.2](#library-headers)) |
| `lib-default-namespace` | building a library: a file with no `namespace` that declares something public, which the library does not export ([13.1](#library-exports)) |

### 14.2 Examples {#warning-examples}
<!-- informative -->

Each program compiles with exactly the warning named.

`unused-variable`:

```fly
void main() {
    int count = 0
}
```

`shadow`:

```fly
import fly.os.io

void main() {
    int total = 1
    if total > 0 {
        int total = 2
        io.printLn("{total}")
    }
}
```

`unused-import`:

```fly
import fly.str

void main() {
}
```

`lossy-conversion`:

```fly
import fly.os.io

void main() {
    long big = 9007199254740993
    double d = big                      // 9007199254740992.0
    io.printLn("{d}")
}
```

`missing-const`:

```fly
import fly.os.io

int twice(int n) {
    return n * 2
}

void main() {
    io.printLn("{twice(3)}")
}
```

`free-not-destructor`:

```fly
class Buffer {
    public void free() {
    }
}

void main() {
    Buffer b = new Buffer()
    delete b
}
```

`module-name`, a program of two files:

```fly fragment
// main.fly
namespace app

void main() {
    int n = parse("7")
    n = n + 1
}
```

```fly fragment
// helpers.fly: 'helpers' is not the namespace, a type or a function of this file
namespace app

int parse(const string s) {
    return 7
}
```

`header-private` and `lib-default-namespace`, a library of two files built with `--lib`:

```fly fragment
// shelf.fly
namespace shelf

public class Shelf {
    int n

    public T put<T>(const T x) {
        this.bump()                     // the generic method calls a private one
        return x
    }

    private void bump() {
        this.n = this.n + 1
    }
}
```

```fly fragment
// loose.fly: no namespace, so 'loose' is not exported
public int loose() {
    return 3
}
```

## 15. Comments {#comments}
<!-- informative -->

### 15.1 Line Comments {#line-comments}

Line comments start with `//` and continue to the end of the line. A newline
always terminates a line comment: Fly has **no line-splicing**, so a backslash
at the end of the line is an ordinary comment character and does **not**
continue the comment onto the next line.

**Examples:**
```fly
void main() {
    // This is a line comment
    int value = 42  // End-of-line comment

    // Multiple line comments
    // can be used for
    // multi-line documentation

    // A trailing backslash does not extend this comment \
    int next = 1    // this line is code, not comment
}
```

### 15.2 Block Comments {#block-comments}

Block comments are enclosed between `/*` and `*/`.

**Examples:**
```fly
/* This is a block comment */

/*
 * Multi-line block comment
 * for detailed documentation
 */

void calculate() {
    /* inline comment */ return
}

void main() {
    calculate()
}
```

**Note:** Block comments can span multiple lines; they are never documentation ([12.4](#documentation-comments)). Block comments do not nest: the first `*/` ends the comment. A block comment ends only at a literal `*/`: since Fly has no line-splicing, a backslash-newline between `*` and `/` does not terminate the comment. A block comment, a string, a character or a raw string literal that the end of the file leaves open is a compile-time error, reported where it starts (`unterminated comment: expected the closing '*/'`), after the last declaration too.

### 15.3 No Line Splicing {#no-line-splicing}

Unlike C and C++, Fly performs **no line-splicing** anywhere: a backslash
followed by a newline is never a line continuation. Inside comments it is
ordinary comment text; outside comments and string literals a stray backslash
is a compile-time error.

### 15.4 Documentation Comments {#documentation-comments}

The `//` lines **directly above** a declaration are its documentation: above a
class, a struct, an interface, an enum, a field, a constant of an enum, a
constructor, a method or a function. The ones above `namespace` present the
module. [`fly doc`](@/docs/Fly-CLI.md#fly-doc) writes the documentation
of what is `public` as Markdown.

```fly fragment
// A bank account.                         documentation of the class
public class Account {

    // The balance, in cents.              documentation of the field
    public long balance    // never below 0: a private note

    // TODO: a better name                 private: a blank line detaches it

    // Adds `cents` to the balance.        documentation of the method
    //
    // A negative amount fails with `BankError.NEGATIVE`.
    public void deposit(const long cents) {
        // inside a body: private
    }
}
```

- A blank line between the comment and the declaration detaches it: the comment is
  a note for who reads the source.
- A comment inside a body, one on the same line as a declaration, and a `/* */`
  block are never documentation.
- A comment belongs to one declaration, the first one below it.
- The text is **Markdown**. The `//` and one space after it are taken away, and the
  rest of the line stays: a line with `//` alone starts a new paragraph, lists and
  blocks of code keep their indentation.
- The members of a struct and of an interface are part of the documentation unless
  they are `private`; those of a class when they are `public`.

The compiler itself reads none of this: a comment changes nothing in a program.

---

## 16. Grammar Summary {#grammar}

This grammar is normative: it is the syntax of Fly. What it cannot say — types, names,
where a declaration or a statement may stand — is stated in the section of each construct.
Fly has no statement terminator: no `;` ends a statement or a declaration, and newlines are
not significant except where a note below binds a token to the line of the token before it.

Notation: `::=` defines a rule, `|` separates choices, `[ … ]` is optional, `{ … }` repeats
zero or more times, `( … )` groups, quoted text is written as it is, `(* … *)` is a note.
`Identifier`, `NumberLiteral` and `StringLiteral` are the tokens of [Section 2](#lexical-elements).

### 16.1 Program Structure {#grammar-program}

```
Program       ::= [ Namespace ] { Import | TopDecl }

Namespace     ::= 'namespace' QualName

QualName      ::= Name { '.' Name }

Name          ::= Identifier

Import        ::= 'import' QualName [ '.' '*' | 'as' Name ]

TopDecl       ::= Modifiers ( ClassDecl | EnumDecl | FunctionDecl )

Modifiers     ::= { 'public' | 'private' | 'protected'
                  | 'const' | 'static' | 'abstract' | 'final' | 'inline' }
                  (* each at most once; at most one of public, private, protected *)
```

### 16.2 Type System {#grammar-types}

```
Type          ::= ( BuiltinType | NamedType | FunctionType ) { '[' [ Expr ] ']' }

BuiltinType   ::= 'void' | 'bool' | 'byte'
                | 'short' | 'ushort' | 'int' | 'uint' | 'long' | 'ulong'
                | 'pointer' | 'float' | 'double' | 'complex'
                | 'string' | 'error'

NamedType     ::= QualName [ TypeArgs ]

TypeArgs      ::= '<' Type { ',' Type } '>'

FunctionType  ::= '(' Type { ',' Type } ')' '(' [ ParamType { ',' ParamType } ] ')' [ 'nofail' ]

ParamType     ::= [ 'const' ] Type
```

Notes:
- The first `[ … ]` of an array type is the outermost dimension: `int[2][3] g` is 2 rows
  of 3, indexed `g[i][j]`.
- `error` names the implicit error variable's type; a local variable cannot be declared
  `error` (`'error' is not a declarable type`).

### 16.3 Declarations {#grammar-declarations}

```
ClassDecl     ::= ( 'class' | 'struct' | 'interface' | 'suite' ) Name [ TypeParams ]
                  [ ':' Type { ',' Type } ] '{' { Member } '}'

Member        ::= Modifiers ( Constructor | Destructor | Method | Field )

Constructor   ::= Name Params SigMods Block          (* Name is the class's name *)

Destructor    ::= 'delete' '(' ')' Block

Method        ::= ReturnType Name [ TypeParams ] Params SigMods [ Block ]
                  (* no Block: an abstract method or an interface method *)

Field         ::= Type Name [ '=' Expr ]

EnumDecl      ::= 'enum' Name '{' EnumEntry { ',' EnumEntry } [ ',' ] '}'

EnumEntry     ::= Name [ '=' Expr ]

FunctionDecl  ::= ReturnType Name [ TypeParams ] Params SigMods Block

ReturnType    ::= Type { ',' Type }

TypeParams    ::= '<' TypeParam { ',' TypeParam } '>'

TypeParam     ::= Name [ ':' Type ]

Params        ::= '(' [ Param { ',' Param } ] ')'

Param         ::= [ 'const' ] Type Name [ '=' Expr ]

SigMods       ::= { 'nofail' | 'wipe' | 'wait' }     (* each at most once, in any order *)
```

Notes:
- `ReturnType` is **mandatory** (use `void` for no value). Constructors — a
  method named like its class — and destructors (`delete()`) are the only
  declarations that omit it.
- A class may list **one or more** base types after `:` (a base struct and/or
  interfaces). Structs extend only structs, interfaces extend only interfaces
  (one or more), and enums cannot extend anything.
- An enum entry takes no modifier; an enum has at least one entry.
- `nofail`, `wipe` and `wait` are not reserved words: after the `)` of a parameter list
  they are these modifiers, elsewhere names.

### 16.4 Statements {#grammar-statements}

```
Block         ::= '{' { Statement } '}'

Body          ::= Block | Statement

Statement     ::= Block
                | VarDecl
                | MultiAssign
                | IfStmt
                | WhileStmt
                | ForStmt
                | ForInStmt
                | SwitchStmt
                | ReturnStmt
                | 'break'
                | 'continue'
                | FailStmt
                | HandleStmt
                | DeleteStmt
                | TestStmt
                | SuiteCase
                | Expr                  (* a call or an assignment *)

VarDecl       ::= [ 'const' ] Type Name [ '=' Expr ]

MultiAssign   ::= Receiver ',' Receiver { ',' Receiver } '=' QualName '(' [ Args ] ')'

Receiver      ::= Name | '_'

IfStmt        ::= 'if' Expr Body { 'elsif' Expr Body } [ 'else' Body ]

WhileStmt     ::= 'while' Expr Body

ForStmt       ::= 'for' [ ForInit { ',' ForInit } ] ';' [ Expr ] ';' [ Expr { ',' Expr } ] Body

ForInit       ::= VarDecl | Expr

ForInStmt     ::= 'for' Name 'in' Expr [ '..' Expr ] Block

SwitchStmt    ::= 'switch' Expr '{' { CaseClause | DefaultClause } '}'

CaseClause    ::= 'case' Expr { ',' Expr } ':' Statement { Statement }

DefaultClause ::= 'default' ':' { Statement }

ReturnStmt    ::= 'return' [ Expr { ',' Expr } ]

FailStmt      ::= 'fail' [ Expr [ ',' Expr ] ]

HandleStmt    ::= 'handle' Block

DeleteStmt    ::= 'delete' Expr

TestStmt      ::= 'test' Block

SuiteCase     ::= 'case' StringLiteral ':' [ Body ] [ Expect ]

Expect        ::= 'expect' ( 'fail' NumberLiteral [ ',' StringLiteral ] | 'crash' )
```

Notes:
- A condition and a loop header are not wrapped in parentheses: `if (x > 0) {` is an error
  (`conditions are paren-less in Fly`).
- The first value of `return`, the first operand of `fail` and the target of `delete` start
  on the keyword's line; on the next line they begin a statement of their own.
- `fail` takes at most a code (an integer or an enum value) and a message (a `string`):
  `fail`, `fail 404`, `fail "not found"`, `fail 404, "not found"`.
- `handle` always takes a block, and binds no name: after it the implicit `error` tells
  whether the block failed. `error e handle { }` is an error (`'error' is not a declarable
  type`).
- The receivers of a `MultiAssign` are variables declared before it; `_` discards a value.
- A `switch` has at most one `default`, which may be empty. A `case` with no statements is
  an error: several values share a body as `case 3, 4:`.
- `a..b` is written only after `for x in`; for-in always takes a block.
- A `SuiteCase` stands in a test method of a suite. Its `expect` stands on the line where
  the case's body ends, all on that line; the code is a number from 1 up, and `crash`
  takes no message.

### 16.5 Expressions {#grammar-expressions}

The grammar below reflects the compiler's **flat** precedence. See
[Appendix B](#operator-precedence) for the ordering and the important note
that bitwise/shift bind *looser* than comparisons.

```
Expr           ::= Ternary [ AssignOp Expr ]

AssignOp       ::= '=' | '+=' | '-=' | '*=' | '/=' | '%='
                 | '&=' | '|=' | '^=' | '<<=' | '>>='

Ternary        ::= Binary [ '?' Expr ':' Ternary ]

// One level: logical, bitwise and shift operators together
Binary         ::= Relational { ( '||' | '&&' | '|' | '&' | '^' | '<<' | '>>' ) Relational }

// One level: equality and relational operators together
Relational     ::= Additive { ( '==' | '!=' | '<' | '>' | '<=' | '>=' ) Additive }

Additive       ::= Multiplicative { ( '+' | '-' ) Multiplicative }

Multiplicative ::= Unary { ( '*' | '/' | '%' ) Unary }

Unary          ::= ( '!' | '-' | '++' | '--' ) Unary
                 | '(' BuiltinType ')' Unary       (* a cast: (int)x; not to 'error' *)
                 | Postfix

Postfix        ::= Primary { '.' Name [ TypeArgs ] [ Args ] | '[' Expr ']' } [ '++' | '--' ]

Primary        ::= Literal
                 | 'error'
                 | 'this'
                 | 'super' [ Args ]
                 | Name [ TypeArgs ] [ Args ]
                 | 'new' QualName [ TypeArgs ] Args
                 | '(' Expr ')'
                 | Lambda
                 | ArrayValue
                 | StructValue

Args           ::= '(' [ Expr { ',' Expr } ] ')'

Lambda         ::= Params Block

ArrayValue     ::= '{' [ Expr { ',' Expr } [ ',' ] ] '}'

StructValue    ::= '{' Name '=' Expr { ',' Name '=' Expr } [ ',' ] '}'

Literal        ::= NumberLiteral | StringLiteral | 'true' | 'false' | 'null'
```

Notes:
- An assignment groups from the right (`a = b = 3`). Its left side is a variable, a field
  (`p.x = 1`) or an element (`a[i] = 1`): `x + 1 = 2` is an error (`cannot assign to the
  result of an expression`).
- There is no unary `+`.
- A postfix `++` or `--` stands on the line of its operand.
- Explicit type arguments follow a function's name: `f<int>(x)`, or `pick<int>` as a value.
  A `<` that does not open such a list is a comparison.
- `{` in the place of a value opens an `ArrayValue` or a `StructValue`, never a block.
- Every parameter of a lambda has a type: `(s) { … }` is an error.

---

## 17. Complete Example {#complete-program}
<!-- informative -->

Here's a comprehensive example demonstrating various Fly language features:

```fly
namespace myapp

import fly.os.io

// Enum declaration (enums cannot extend anything)
public enum Status {
    IDLE, RUNNING, PAUSED, STOPPED
}

// Class declaration
public class Application {
    // Private fields
    private string name
    private int value
    private Status currentStatus

    // Static field
    static int instanceCount = 0

    // Constructor — same name as the class, no return type
    public Application(const string appName) {
        this.name = appName
        this.value = 0
        this.currentStatus = Status.IDLE
        instanceCount++
    }

    // Method with return type — `return` carries the result
    public int getValue() {
        return this.value
    }

    // Public void method with error handling
    public void process() {
        handle {
            this.calculateResult()
        }
        if error {
            // Error occurred
            this.currentStatus = Status.STOPPED
        }
    }

    // Private helper method that may fail
    private void calculateResult() {
        if this.value < 0 {
            fail "Invalid value"     // Fail with string message
        }
        if this.value > 1000 {
            fail 999                 // Fail with error code
        }
    }

    // A method that fails: the caller decides what to do
    public void validate() {
        if this.name == "" {
            fail 1, "Name cannot be empty"
        }
    }

    // Setter method
    public void setValue(const int newValue) {
        this.value = newValue
    }

    // Static method
    public static void incrementCount() {
        instanceCount++
    }
}

// Structure declaration (struct can extend only struct)
public struct Point {
    int x
    int y
}

// Struct extending another struct
public struct Point3D : Point {
    int z
}

// Interface declaration (interface can extend only interface)
public interface Drawable {
    void draw()
}

// Class implementing an interface
public class Shape : Drawable {
    private int width
    private int height

    public Shape() {
    }

    public void draw() {
        // drawing logic
    }
}

// Main entry point
// Note: main() exits with 0 when no failure is left unhandled at its end;
// a failure nobody handles ends main with the failure's code
void main() {
    // Create application instance (constructor invoked by new)
    Application app = new Application("MyApp")

    // Error handling example: validate the application
    handle {
        app.validate()
    }
    if error {
        io.printLn("invalid application")
    }

    // Set status
    Status status = Status.RUNNING

    // Control flow with error handling
    if status == Status.RUNNING {
        app.setValue(5000)
        app.process()           // handles its own failure
        handle {
            app.validate()
        }
        if error {
            // Handle error gracefully
            status = Status.STOPPED
        } else {
            handleResult()
        }
    } elsif status == Status.PAUSED {
        // Handle paused state
    } else {
        // Handle other states
    }

    // Loop through array
    int[] numbers = {1, 2, 3, 4, 5}
    for int i = 0; i < 5; i++ {
        processNumber(numbers[i])
    }

    // While loop
    int count = 0
    while count < 10 {
        count++
    }

    // Switch statement
    switch count {
        case 10:
            // count is 10
            break
        default:
            // other value
    }

    // Create structure (stack-allocated)
    Point p = new Point()
    p.x = 10
    p.y = 20

    // Error handling with structure
    handle {
        int dist = p.x * p.x + p.y * p.y
        if dist > 1000 {
            fail 2, "Distance too large"
        }
    }
    if error {
        io.printLn("too far: {error.message}")
    }

    // Draw through the interface
    Drawable d = new Shape()
    d.draw()

    // Objects created with new are deleted by the program
    delete d
    delete app
}

// Private void helper function
private void handleResult() {
    // handle result logic
}

// Function with const parameter
private void processNumber(const int num) {
    if num % 2 == 0 {
        // even number
    } else {
        // odd number
    }
}
```

---

## 18. Best Practices {#best-practices}
<!-- informative -->

### 18.1 Naming Conventions {#naming-conventions}
<!-- informative -->

- **Classes, Structs, Enums**: Use PascalCase (e.g., `MyClass`, `StatusType`)
- **Functions, Variables**: Use camelCase (e.g., `calculateTotal`, `userName`)
- **Constants**: Use UPPER_SNAKE_CASE (e.g., `MAX_SIZE`, `DEFAULT_VALUE`)
- **Private members**: Use clear naming (e.g., `privateHelper`); `private` already says who may use them
- **Files**: Name a file after what it holds ([10.1](#namespace-declaration))

### 18.2 Code Organization {#code-organization}
<!-- informative -->

- One namespace per file
- Group related functionality in the same namespace
- Use imports to reference external code
- Keep functions focused and small

### 18.3 Error Handling {#practices-error-handling}
<!-- informative -->

- Use `fail` for unrecoverable errors
- Use `handle` blocks to catch and recover from errors
- Validate inputs at function boundaries

### 18.4 Comments {#practices-comments}
<!-- informative -->

- Write the documentation of every public declaration in the `//` lines right above
  it ([12.4](#documentation-comments)): what it gives back, when it fails and with
  what, who deletes what
- Keep notes about the implementation inside the body
- Explain complex algorithms and business logic

---

## Appendix A: Reserved Keywords {#reserved-keywords}

All keywords are reserved and cannot be used as declared names (variables, parameters,
fields, methods, functions, classes):

```
abstract    as          bool        break       byte
case        class       complex     const       continue
default     delete      double      else        elsif
enum        error       fail        false       final
float       for         handle      if          import
in          inline      int         interface   long
namespace   new         null        pointer     private
protected   public      return      short       static
string      struct      suite       switch      test
true        uint        ulong       ushort      void
while
```

> `this` is **not** a reserved keyword (see [Section 2.1](#keywords)), and neither is `out`. `nofail`, `wipe` and `wait` are modifiers after a parameter list and names everywhere else. `unique`, `shared` and `weak` are ordinary names; `new unique C()`, `new shared C()` and `weak h` are errors that name the replacement (`'new unique' was removed from the language: create the object with 'new' and delete it with 'delete'`; see [Releasing is written by the program](#explicit-release)).

---

## Appendix B: Operator Precedence {#operator-precedence}

Fly uses a **flat** precedence scheme with only six binary levels. From highest to lowest precedence (tightest to loosest binding):

1. **Primary / postfix / unary**: literals, identifiers, calls `()`, subscript `[]`, member `.`, then prefix/postfix `++` `--`, `!`, unary `-`, casts `(int)x`. There is no unary `+`. Postfix `++`/`--` bind **same-line only**: a leading `++`/`--` on the next line is a new prefix statement, never the previous operand's postfix.
2. **Multiplicative**: `*`, `/`, `%`
3. **Additive**: `+`, `-`
4. **Relational & Equality** (one level): `==`, `!=`, `<`, `>`, `<=`, `>=`
5. **Logical, Bitwise & Shift** (one level): `||`, `&&`, `|`, `&`, `^`, `<<`, `>>`
6. **Ternary**: `?:`
7. **Assignment** (right-associative): `=`, `+=`, `-=`, `*=`, `/=`, `%=`, `&=`, `|=`, `^=`, `<<=`, `>>=`

The binary operators of one level associate left to right.

> ⚠️ **Differs from C/C++/Java.** Bitwise (`&` `|` `^`) and shift (`<<` `>>`) operators sit at the *same, looser* level as the logical operators — below the comparison operators — and `&&` and `||` share that one level. Read the C way, `a & b == c` would be `(a & b) == c`; in Fly it is `a & (b == c)`.
>
> **The ambiguous forms are compile-time errors**, so the reading is always written out:
>
> - two **different** operators of level 5 chained without parentheses — `a || b && c`, `x << 2 | y`, `a & b | c` — are rejected: write `(a || b) && c` or `a || (b && c)`. The same operator repeated (`a && b && c`, `m & n & 7`) is fine;
> - a **comparison as the operand of a bitwise or shift operator** — `flags & mask == 0`, `a == b & c` — is rejected: write `(flags & mask) == 0`. Comparisons joined by `&&` or `||` (`a == b && c < d`) mean the same in every language and stay legal.
>
> ```
> main.fly:4:14: error[comparison-precedence]: '&' binds looser than the comparison '==' in Fly ('a & b == c' means 'a & (b == c)'): add parentheses
> ```

---

## Appendix C: Error Handling Quick Reference {#error-handling-quick-reference}
<!-- informative -->

Fly uses `fail` and `handle` keywords for error handling, which differs from traditional try-catch mechanisms.

### Quick Comparison {#errors-quick-comparison}
<!-- informative -->

| Concept | Fly Syntax | Traditional (Java/C++) |
|---------|------------|------------------------|
| Throw exception | `fail` | `throw` |
| Throw with message | `fail "Error message"` | `throw new Exception("Error message")` |
| Throw with code | `fail 404` | `throw 404` or custom exception |
| Throw with code and message | `fail 404, "Not found"` | custom exception |
| Catch exception | `handle { ... }` | `try { ... } catch { ... }` |
| Inspect the outcome | `handle { ... }` then `if error` | `catch (Exception err) { ... }` |
| Error type | `error` | `Exception` or custom class |

### Common Patterns {#errors-common-patterns}
<!-- informative -->

```fly
enum LoadError {
    NOT_FOUND = 2
}

// Pattern 1: Simple fail
void operation() {
    fail                        // code 1, no message
}

// Pattern 2: Fail with integer code
void check() {
    fail 404                    // Error code
}

// Pattern 3: Fail with string message
void load() {
    fail "File not found"       // code 1 and a message
}

// Pattern 4: Fail with an enum code and a message
void open() {
    fail LoadError.NOT_FOUND, "no such file"
}

int computation() {
    fail 7, "overflow"
}

int fallback() {
    return 0
}

void main() {
    // Pattern 5: Handle and ignore
    handle {
        operation()
    }

    // Pattern 6: Handle with error capture
    handle {
        check()
        load()                  // not run: check() failed
    }
    if error {
        int code = error.code   // 404
    }

    // Pattern 7: Handle with recovery
    int v = 0
    handle {
        v = computation()
    }
    if error {
        v = fallback()
    }
    handle {
        open()
    }
}
```

### Error Types {#errors-fail-values}
<!-- informative -->

A `fail` carries a code and, optionally, a message:

- **no value**: `fail` (code 1)
- **integer code**: `fail 404`, `fail 500`, `fail -1`
- **enum code**: `fail LoadError.NOT_FOUND`
- **string message**: `fail "Error message"`, `fail "Not found"` (code 1)
- **code and message**: `fail 404, "Not found"`, `fail LoadError.NOT_FOUND, "no such file"`

A `fail` carries no object: `fail e` with `e` an object is an error (`'fail' carries no object ('E'): it takes a code (an integer or an enum value) and a string message`).

### Key Points {#errors-key-points}
<!-- informative -->

1. **`fail`** immediately terminates function execution
2. **`handle`** catches the failures of the enclosed block, which is always written in braces
3. **`error`** is the implicit variable that holds the outcome: `if error` after a `handle`, with `error.code` and `error.message`
4. Multiple operations can be wrapped in a single `handle` block
5. Error handling is more concise than traditional try-catch
6. No exception type hierarchy needed—use simple values
7. **`main()` function:** a failure left unhandled ends the program with the failure's code; when every failure is handled, the program exits with 0 (see [9.7.7](#main-exit-codes))

### Main Function and Exit Codes {#errors-exit-codes}
<!-- informative -->

The `main()` function has special error handling behavior:

```fly
void main() {
    // If no failure is left unhandled: exits with 0
    // If a failure is left unhandled: exits with the failure's code
}
```

A failing program never exits with `0`: on Linux and macOS, where the system keeps the low 8
bits of an exit code, a code whose low 8 bits are zero (`fail 256`) exits with `1`.

**Examples:**

```fly
void mayFail() {
    fail 3, "not today"
}

// Exits with 0 - the failure is handled
void main() {
    handle {
        mayFail()
    }
}
```

```fly fail
void mayFail() {
    fail 3, "not today"
}

// Exits with 3 - the failure is not handled
void main() {
    mayFail()
}
```

```fly
void riskyOperation() {
    fail 3, "not today"
}

// Exits with 0 - the failure is handled and inspected
void main() {
    handle {
        riskyOperation()
    }
    if error {
        // Handle gracefully
    }
}
```

---

**© Fly Project - https://flylang.org**  
**Licensed under Apache License v2.0**
