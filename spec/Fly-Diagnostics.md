+++
title = "Diagnostics"
description = "Every diagnostic of the Fly compiler and of its tools, and the exit codes of fly."
template = "docs-page.html"
weight = 2
+++

# Fly Diagnostics {#fly-diagnostics}

<!-- Written by CatalogueSuite from compiler/lib/basic/DiagID.fly: change the catalogue, not this file. -->

Every diagnostic `fly`, `fly-lsp` and `fly-registry` report, with its name, its level and its text, grouped by the part of Fly that reports it. The form of a diagnostic, how its name is used and how its text is written are in [the Language Reference, 1.1](@/docs/Fly-Language-Reference.md#diagnostics). In a text, `%0`, `%1`... stand for the names and values the diagnostic is about. An example is the conformance probe of the Fly repository that shows the diagnostic.

## Exit codes of fly {#exit-codes}

| Code | When |
|---|---|
| 0 | the command did what it was asked |
| 1 | an error was reported; `fly fmt --check` found a file to reformat; a test failed |
| 2 | `fly fmt` was given no path, or a path it could not format |
| 3 | `fly new`: the project exists already, or its manifest would not be valid |
| 210 | the manifest does not parse |
| 211 | the manifest declares no class that extends `fly.meta.Manifest` |
| 212 | the manifest is not valid: one of its fields is wrong |

## Syntax {#syntax}

| Name | Level | Text | Example |
|---|---|---|---|
| `unexpected-token` | error | `unexpected token: it does not begin a statement or a declaration` | - |
| `expected-name` | error | `expected a name` | `conformance/probes/sema/reject/expected_name` |
| `reserved-word` | error | `'%0' is a reserved word: it cannot be used as a name` | `conformance/probes/sema/reject/enum_reserved_const` |
| `empty-type-parameters` | error | `empty type parameter list: a generic type names at least one type parameter ('<T>'), and a type that is not generic has no '<>'` | `conformance/probes/sema/reject/generic_empty` |
| `empty-enum` | error | `enum '%0' declares no constant: an enum has at least one` | `conformance/probes/sema/reject/enum_empty` |
| `expected-ternary-colon` | error | `expected ':' in the conditional expression` | - |
| `expected-expression` | error | `expected an expression: a value, a variable or an expression in parentheses` | `conformance/probes/sema/reject/expr_error_in_block` |
| `expected-type` | error | `expected a type` | `conformance/probes/sema/reject/top_level_modifier` |
| `expected-parameter` | error | `expected a parameter: a type followed by a name` | `conformance/probes/sema/reject/expected_parameter` |
| `expected-greater` | error | `expected '>' to close the type arguments` | `conformance/probes/sema/reject/expected_greater` |
| `expected-left-brace` | error | `expected '{' to open a block` | `conformance/probes/sema/reject/expected_left_brace` |
| `unclosed-block` | error | `unclosed block: expected '}'` | `conformance/probes/sema/reject/unclosed_block` |
| `unclosed-paren` | error | `unclosed '(': expected ')'` | `conformance/probes/sema/reject/unclosed_paren` |
| `duplicate-default` | error | `the switch has two 'default' labels` | `conformance/probes/sema/reject/duplicate_default` |
| `expected-class-after-new` | error | `expected a class name after 'new'` | `conformance/probes/sema/reject/expected_class_after_new` |
| `removed-allocation` | error | `'%0' was removed from the language: create the object with 'new' and delete it with 'delete'` | `conformance/probes/sema/reject/removed_new_shared` |
| `enum-destructor` | error | `destructor '%0': only a class has a destructor, not an enum` | `conformance/probes/sema/reject/destructor_enum` |
| `fail-too-many-values` | error | `'fail' takes at most 2 values: a code and a message` | `conformance/probes/sema/reject/fail_too_many_args` |
| `multi-assign-not-call` | error | `the right side of a multi-assignment must be a call of a function or a method` | `conformance/probes/sema/reject/multi_assign_not_call` |
| `namespace-not-first` | error | `'namespace' must be the first declaration of a file, before every import` | `conformance/probes/sema/reject/namespace_after_import` |
| `namespace-twice` | error | `a file has one 'namespace' declaration at most` | - |
| `alias-with-wildcard` | error | `an alias names one namespace or symbol: it cannot be combined with a wildcard ('.*')` | `conformance/probes/sema/reject/alias_with_wildcard` |
| `unexpected-top-level` | error | `unexpected '%0' at top level: expected a function, a class, an enum, a struct or an import` | `conformance/probes/sema/reject/top_level_token` |
| `missing-return-type` | error | `function '%0' has no return type: write 'void' when it returns no value` | `conformance/probes/sema/reject/missing_return_type` |
| `unterminated-string` | error | `unterminated string literal: expected the closing '"'` | `conformance/probes/sema/reject/unterminated_string` |
| `parenthesized-condition` | error | `a condition is written without parentheses: write 'if x > 0 {', not 'if (x > 0) {'` | - |
| `error-type-declared` | error | `'error' is not a type to declare: a handle block binds the variable 'error' by itself, so write 'handle { }' and then test 'if error'` | `conformance/probes/sema/reject/handle_named` |
| `unterminated-comment` | error | `unterminated comment: expected the closing '*/'` | `conformance/probes/sema/reject/unterminated_comment` |
| `mixed-operators` | error | `'%0' and '%1' have the same precedence in Fly and apply left to right: add parentheses to say which comes first` | `conformance/probes/sema/reject/mixed_bitwise` |
| `comparison-precedence` | error | `'%0' binds looser than the comparison '%1' in Fly ('a & b == c' means 'a & (b == c)'): add parentheses` | `conformance/probes/sema/reject/cmp_under_bitwise` |
| `bad-escape` | error | `invalid escape sequence '%0' in a string literal: a backslash takes n, t, r, 0, a backslash, a quote, an apostrophe, a brace, xHH (two hex digits) or u{H} (a code point up to 10FFFF), and a raw literal between three double quotes keeps backslashes as written` | `conformance/probes/sema/reject/bad_escape` |
| `bad-number` | error | `invalid number literal '%0': a number is decimal digits with an optional fraction and exponent ('42', '3.14', '1.5e-3'), and Fly has no hexadecimal, binary or suffixed literals` | `conformance/probes/sema/reject/number_dots` |
| `number-range` | error | `number literal '%0' does not fit '%1'` | `conformance/probes/sema/reject/number_beyond_double` |
| `unterminated-character` | error | `unterminated character literal: expected the closing apostrophe` | `conformance/probes/sema/reject/unterminated_char` |
| `unterminated-raw-string` | error | `unterminated raw string literal: expected the three closing double quotes` | `conformance/probes/sema/reject/unterminated_raw` |
| `top-level-variable` | error | `a variable cannot be declared at top level: declare it inside a function, or as a static field of a class` | `conformance/probes/sema/reject/top_level_variable` |
| `nesting-too-deep` | error | `nesting too deep: blocks and expressions nest at most %0 levels` | `conformance/probes/sema/reject/nesting_blocks` |
| `expression-too-long` | error | `expression too long: it has more than %0 operators, split it with intermediate variables` | `conformance/probes/sema/reject/expr_too_long` |
| `bad-case-expect` | error | `'expect' after a case says how the case's process ends: 'expect fail <code>' or 'expect fail <code>, "<message>"' for a failure or a run-time error, 'expect crash' for a crash` | `conformance/probes/sema/reject/case_expect_bare` |
| `case-expect-code` | error | `'expect fail' takes the exit code the case ends with: a number from 1 up (a case that ends normally needs no 'expect')` | `conformance/probes/sema/reject/case_expect_zero` |
| `case-expect-crash-message` | error | `'expect crash' takes no message: what a crash prints differs from one system to another` | `conformance/probes/sema/reject/case_expect_crash_message` |
| `lone-closing-brace` | error | `a '}' in a string literal closes nothing: write '\}' for a brace` | `conformance/probes/sema/reject/interp_lone_brace` |
| `unclosed-interpolation` | error | `the '{' of this interpolation is not closed on its line: close it with '}', or write '\{' for a brace` | `conformance/probes/sema/reject/interp_unclosed` |
| `empty-interpolation` | error | `an interpolation needs an expression between its braces: write '\{\}' for two braces` | `conformance/probes/sema/reject/interp_empty` |
| `interpolation-trailing` | error | `expected '}' after the interpolated expression` | `conformance/probes/sema/reject/interp_trailing` |
| `bad-format` | error | `':%0' is not a format: a format is a width, '.' and the decimals, then 'x', 'X' or 'b' for base 16 or 2, with '<', '>' or '0' before the width, for example '{n:08}', '{d:.2}', '{n:04x}', '{s:>10}'` | `conformance/probes/sema/reject/interp_format` |
| `discard-declared` | error | `'_' cannot be declared: it is not a name, it discards a value in a multi-assignment` | `conformance/probes/sema/reject/discard_field` |
| `range-outside-for` | error | `a range 'a..b' is written only after 'for x in': it is not a value` | `conformance/probes/sema/reject/number_dots` |
| `lambda-parameter-type` | error | `the lambda parameter '%0' has no type: write it as the parameter of a function, '(const int %0) {'` | `conformance/probes/sema/reject/lambda_untyped_param_field` |
| `modifier-twice` | error | `modifier '%0' is written twice` | `conformance/probes/sema/reject/modifier_twice` |
| `inline-not-function` | error | `'inline' is for a function or a method, not for %0` | `conformance/probes/sema/reject/inline_field` |
| `visibility-twice` | error | `modifier '%0': a declaration has one of 'public', 'private' and 'protected' at most` | `conformance/probes/sema/reject/modifier_two_visibilities` |
| `duplicate-enum-constant` | error | `constant '%0' is already declared in enum '%1'` | `conformance/probes/sema/reject/dup_enum_const` |
| `constraint-twice` | error | `a type parameter has one constraint at most: write 'T : A', not 'T : A & B'` | `conformance/probes/sema/reject/bound_two` |
| `duplicate-parameter` | error | `parameter '%0' is already declared` | `conformance/probes/sema/reject/dup_param` |

## Semantics {#semantics}

| Name | Level | Text | Example |
|---|---|---|---|
| `undeclared-name` | error | `cannot find '%0' in this scope` | `conformance/probes/sema/reject/call_arg_unresolved` |
| `unknown-type` | error | `unknown type '%0'` | `conformance/probes/sema/reject/generic_static_method_bound` |
| `no-matching-function` | error | `no function or method named '%0' matches this call` | `conformance/probes/lib/default_ns_lib/reject_default` |
| `unknown-member` | error | `'%0' is not a member of this type` | `conformance/probes/sema/reject/member_of_array` |
| `abstract-not-implemented` | error | `class '%0' does not implement the inherited abstract method '%1'` | `conformance/probes/lib/generic_interface_args/reject_partial` |
| `bad-type-arguments` | error | `invalid type arguments for '%0': the count is wrong, the type is not generic or an argument is unknown` | `conformance/probes/sema/reject/bad_type_arguments` |
| `error-variable-read` | error | `'%0' has the type 'error' and cannot be read: test the variable 'error' after a handle block instead` | `conformance/probes/sema/reject/error_variable_read` |
| `namespace-as-value` | error | `'%0' is a namespace, not a value: use it as a qualifier, for example '%0.function(...)'` | `conformance/probes/sema/reject/namespace_as_value` |
| `type-as-value` | error | `'%0' is a type, not a value: a type is written in a declaration, after 'new' or before a member` | `conformance/probes/sema/reject/type_as_value` |
| `method-as-value` | error | `'%0' is a method, not a value: call it with '%0(...)'` | `conformance/probes/sema/reject/fn_value_method` |
| `multiple-base-classes` | error | `class '%0' extends several classes: a class extends one class and any number of interfaces` | `conformance/probes/sema/reject/multiple_base_classes` |
| `not-iterable` | error | `'%0' cannot be iterated: 'for ... in' takes an array or a class that implements 'Iterable<T>' (fly.data)` | `conformance/probes/sema/reject/forin_not_iterable` |
| `empty-array-type` | error | `cannot infer the element type of an empty array literal: write the type of the target, for example 'int[] a = {}'` | `conformance/probes/sema/reject/empty_array_type` |
| `type-mismatch` | error | `cannot assign a value of type '%0' to a variable of type '%1'` | `conformance/probes/sema/reject/bool_arithmetic` |
| `invalid-cast` | error | `invalid cast: '%0' cannot be converted to '%1'` | `conformance/probes/sema/reject/null_values` |
| `multi-assign-count` | error | `the receivers of the multi-assignment do not match the values of '%0'` | `conformance/probes/sema/reject/multi_assign_count` |
| `main-not-void` | error | `'main' must be declared 'void': the exit code comes from a 'fail' that is not handled, not from a returned value` | `conformance/probes/sema/reject/main_not_void` |
| `return-without-value` | error | `'return' needs a value: this function declares %0 return values` | `conformance/probes/sema/reject/return_without_value` |
| `return-value-in-void` | error | `'return' cannot carry a value in a function declared 'void': write 'return' alone to leave it early` | `conformance/probes/sema/reject/return_value_in_void` |
| `return-count` | error | `'return' carries %0 values: this function declares %1` | `conformance/probes/sema/reject/return_count` |
| `missing-return` | error | `'%0' does not return a value on every path: the end of its body can be reached without a 'return'` | `conformance/probes/sema/reject/exhaustive_switch_break` |
| `array-without-size` | error | `an array declaration needs a size or an initializer: for example 'int[10] a' or 'int[] a = {1, 2, 3}'` | `conformance/probes/sema/reject/array_no_size` |
| `subscript-not-array` | error | `'%0' is not an array: only an array is indexed with '[]'` | `conformance/probes/sema/reject/subscript_not_array` |
| `subscript-not-integer` | error | `the index of an array is an integer, not '%0'` | `conformance/probes/sema/reject/subscript_not_integer` |
| `array-element-no-constructor` | error | `cannot create a sized array of '%0': every element would be built with '%0()', and '%0' has no constructor taking no arguments; write an array literal with the elements instead` | `conformance/probes/lib/default_values/reject_array` |
| `generic-without-body` | error | `generic '%0' is declared without a body: its template must be shipped as source to be specialized` | - |
| `argument-not-constant` | error | `the argument '%0' of '%1' is a part of the instruction: write a constant` | `conformance/probes/sema/reject/arch_not_constant` |
| `argument-out-of-set` | error | `the argument %0, and the instruction takes only %1` | `conformance/probes/sema/reject/arch_out_of_set` |
| `fixed-function-value` | error | `'%0' takes a constant that is a part of the instruction, so it is not a value: call it` | `conformance/probes/sema/reject/arch_as_value` |
| `unknown-processor-feature` | error | `'%0' is not something a program can ask the processor for: write one of its features, for example 'avx2'` | `conformance/probes/sema/reject/arch_llvm_feature_name_aarch64` |
| `no-form-for-type` | error | `'%0' has no form for '%1': the processor has no such instruction` | `conformance/probes/sema/reject/arch_no_form` |
| `streaming-mode-mix` | error | `'%0' uses instructions of the streaming mode of the processor and instructions that do not work in it: put the ones or the others in a function of their own` | `conformance/probes/sema/reject/arch_streaming_mix_aarch64` |
| `type-arguments-not-inferred` | error | `cannot infer the type arguments of '%0' from the arguments of the call: write them, for example '%0<int>(...)'` | `conformance/probes/sema/reject/generic_method_lambda_return` |
| `narrowing` | error | `cannot assign a value of type '%0' to a variable of type '%1' without a cast: the value may not fit, write '(%1)expr' to narrow it` | `conformance/probes/sema/reject/arg_narrowing` |
| `private-access` | error | `'%0' is private to '%1': it cannot be used from here` | `conformance/probes/lib/member_modifiers/reject_private_field` |
| `abstract-new` | error | `cannot create '%0' with 'new': it is declared 'abstract'` | `conformance/probes/lib/member_modifiers/reject_abstract_new` |
| `final-override` | error | `'%0' cannot be overridden: it is declared 'final' in '%1'` | `conformance/probes/lib/member_modifiers/reject_final_override` |
| `final-extended` | error | `'%0' cannot extend '%1': '%1' is declared 'final'` | `conformance/probes/lib/member_modifiers/reject_final_class` |
| `private-override` | error | `private method '%0' cannot override '%0' of '%1'` | `conformance/probes/lib/method_slots/reject_private_override` |
| `override-const` | error | `parameter '%0' differs in 'const' from the method it overrides in '%1': 'const' decides how an argument is passed, so an override declares it as that method does` | `conformance/probes/sema/reject/override_const_added` |
| `override-nofail` | error | `'%0' must be declared 'nofail': the method it overrides in '%1' is, and its callers do not check for a failure` | `conformance/probes/lib/nofail/reject_impl` |
| `fail-in-nofail` | error | `'fail' cannot leave the nofail function '%0': handle the failure inside, or remove 'nofail'` | `conformance/probes/sema/reject/lambda_nofail_fail` |
| `overridden-method` | note | `the method '%0' it overrides is declared here` | `conformance/probes/sema/reject/overridden_method` |
| `break-outside-loop` | error | `'break' is written only inside a loop or a switch` | `conformance/probes/sema/reject/break_outside` |
| `continue-outside-loop` | error | `'continue' is written only inside a loop` | `conformance/probes/sema/reject/continue_outside` |
| `duplicate-name` | error | `'%0' is already declared in this scope` | `conformance/probes/sema/reject/redefinition` |
| `binary-operand-types` | error | `this operator cannot be applied to operands of type '%0' and '%1'` | `conformance/probes/sema/reject/array_compare_eq` |
| `const-assign` | error | `cannot assign to '%0': it is declared 'const'` | `conformance/probes/lib/member_modifiers/reject_const_field` |
| `unreachable-code` | error | `unreachable code: the statement before it always leaves ('return', 'break' or 'continue')` | `conformance/probes/sema/reject/unreachable` |
| `condition-type` | error | `a condition is a 'bool' or a number, not '%0'` | `conformance/probes/sema/reject/cond_not_bool` |
| `duplicate-overload` | error | `'%0' is already declared in %1 with the same parameter types: overloads must differ in their parameters` | `conformance/probes/lib/program_extends_ns/reject_again` |
| `duplicate-type` | error | `a type named '%0' is already declared in %1: the classes, structs, interfaces and enums of one namespace need different names` | `conformance/probes/sema/reject/default_ns_dup_type` |
| `previous-definition` | note | `the previous declaration of '%0' is here` | `conformance/probes/sema/reject/dup_type_files` |
| `override-return` | error | `'%0' returns another type than the method it overrides in '%1': an override has the same signature, return types included` | `conformance/probes/sema/reject/overridden_method` |
| `privileged-call` | error | `'%0' is called only from the standard library (namespace 'fly.*'): use 'fly.mem' or a function of the standard library` | `conformance/probes/sema/reject/priv_llvm` |
| `ambiguous-prefix` | error | `'%0' is a namespace and also the import of '%1': write the full name of the one you mean` | `conformance/probes/sema/reject/ns_prefix_ambiguous_call` |
| `unused-variable` | warning | `unused variable '%0'` | `conformance/probes/sema/warn/unused_variable` |
| `shadow` | warning | `'%0' shadows the %1 of the same name declared in an enclosing scope` | `conformance/probes/sema/warn/shadow` |
| `empty-case` | error | `a case has no statements: a case does not fall into the next one, so list the values together ('case 3, 4:'), or write 'break' for a case that does nothing` | `conformance/probes/sema/reject/empty_case` |
| `sign-compare` | error | `comparing a signed '%0' with an unsigned '%1' is done in '%1', where a negative value reads as a huge one: cast one side` | `conformance/probes/sema/reject/sign_compare` |
| `sign-mix` | error | `a signed '%0' and an unsigned '%1' cannot be mixed in arithmetic: a negative value has no '%1' counterpart, so cast one side` | `conformance/probes/sema/reject/sign_mix_arith` |
| `struct-compare` | error | `two structs ('%0') cannot be compared with this operator: compare their fields` | `conformance/probes/sema/reject/struct_equal` |
| `ternary-types` | error | `the two branches of '?:' have no common type: '%0' and '%1'` | `conformance/probes/sema/reject/null_values` |
| `fail-operand` | error | `a '%0' cannot be a value of 'fail': 'fail' takes a code (an integer or an enum value) and a string message` | `conformance/probes/sema/reject/fail_bool` |
| `fail-object` | error | `'fail' carries no object ('%0'): it takes a code (an integer or an enum value) and a string message` | `conformance/probes/sema/reject/fail_object` |
| `fail-twice` | error | `'fail' takes one %0 at most` | `conformance/probes/sema/reject/fail_two_codes` |
| `fail-code-type` | error | `the code of a 'fail' is an 'int': a '%0' needs a cast` | `conformance/probes/sema/reject/fail_code_range` |
| `fail-zero` | error | `the code of a 'fail' cannot be 0, which means no failure ('%0')` | `conformance/probes/sema/reject/fail_zero_enum` |
| `fail-error-place` | error | `'fail error' raises a handled failure again: it is written only inside 'if error', after the handle and in the block that holds it` | `conformance/probes/sema/reject/fail_error_place` |
| `fail-error-alone` | error | `'fail error' takes nothing else: the failure keeps its code and its message` | `conformance/probes/sema/reject/fail_error_place` |
| `no-handled-error` | error | `no handled failure to read here: 'error.%0' is read after a handle, before the next one and in the block that holds it` | `conformance/probes/sema/reject/error_code_place` |
| `enum-value-not-constant` | error | `the value of the enum constant '%0' is not a constant integer` | `conformance/probes/sema/reject/enum_value_not_constant` |
| `enum-value-range` | error | `the value of the enum constant '%0' does not fit an 'int'` | `conformance/probes/sema/reject/enum_value_range` |
| `enum-value-twice` | error | `the enum constants '%1' and '%0' have the same value, %2` | `conformance/probes/sema/reject/enum_value_twice` |
| `unused-import` | warning | `unused import '%0': no name of it is used in this file` | `conformance/probes/sema/warn/unused_import` |
| `lossy-conversion` | warning | `'%0' to '%1' may round: the value can have more digits than '%1' holds, write '(%1)expr' if that is intended` | `conformance/probes/sema/warn/lossy_conversion` |
| `non-exhaustive-switch` | error | `switch over '%0' has no default and does not handle: %1` | `conformance/probes/sema/reject/non_exhaustive_switch` |
| `missing-const` | warning | `parameter '%0' is never modified: declare it 'const'` | `conformance/probes/sema/warn/missing_const` |
| `generic-new-without-arguments` | error | `'%0' is a generic class: give its type arguments in the 'new' and in the declaration, for example 'List<int> l = new List<int>()'` | `conformance/probes/sema/reject/generic_new_no_args` |
| `protected-access` | error | `'%0' is protected in '%1': it is used only from '%1' and the classes derived from it` | `conformance/probes/lib/member_modifiers/reject_protected_field` |
| `protected-placement` | error | `'protected' cannot be written on %0: it applies only to the methods and fields of a class` | `conformance/probes/sema/reject/protected_iface` |
| `static-init-overflow` | error | `the initializer of static field '%0' overflows its type, divides by zero or shifts too far` | `conformance/probes/sema/reject/static_init_div_zero` |
| `incomplete-this` | error | `'this' is only a receiver ('this.x', 'this.m()') in a constructor or a field initializer: the object is not complete yet` | `conformance/probes/sema/reject/lambda_this_ctor` |
| `private-other-file` | error | `'%0' is private to '%1': a private function or type is used only in the file that declares it` | `conformance/probes/lib/non_public_types/reject_private_class` |
| `not-public` | error | `'%0' is not public in %1: a function or type without a modifier is used only in its namespace` | `conformance/probes/lib/non_public_types/reject_ns_class` |
| `private-ambiguous-file` | error | `'%0' is private to %1: inside a suite the name does not say which file is meant` | `conformance/probes/sema/reject/suite_private_two_files` |
| `void-value` | error | `'void' is not the type of a value: it is written only as the return type of a function or method` | `conformance/probes/sema/reject/fn_value_void_param` |
| `constant-overflow` | error | `integer overflow in '%0': the result of these constants does not fit '%1', cast an operand to a wider type` | `conformance/probes/sema/reject/const_neg_overflow` |
| `constant-division-by-zero` | error | `division by zero in '%0': the divisor is the constant 0` | `conformance/probes/sema/reject/const_div_zero` |
| `constant-shift-range` | error | `shift count %0 out of range for '%1': it is at least 0 and less than the width of the type` | `conformance/probes/sema/reject/const_shift` |
| `not-assignable` | error | `cannot assign to %0: only a variable, a field or an array element is assigned` | `conformance/probes/sema/reject/assign_call` |
| `main-parameters` | error | `'main' takes no parameters: the command line is read with 'fly.os.env'` | `conformance/probes/sema/reject/main_params` |
| `switch-type` | error | `a switch selects on an integer, a 'bool' or an enum value, not on a '%0'` | `conformance/probes/sema/reject/switch_double` |
| `case-type` | error | `a case label of type '%0' in a switch over '%1': a label has the type of the switch value` | `conformance/probes/sema/reject/null_operands` |
| `case-not-constant` | error | `a case label is a constant: a literal, an enum value, a 'static const' or an expression over them` | `conformance/probes/sema/reject/switch_local_const_call` |
| `case-range` | error | `the case label %0 does not fit '%1', the type of the switch value` | `conformance/probes/sema/reject/switch_local_const_range` |
| `duplicate-case` | error | `the case label %0 appears twice in this switch` | `conformance/probes/sema/reject/switch_dup_enum` |
| `previous-case` | note | `the first label with that value is here` | `conformance/probes/sema/reject/switch_dup_enum` |
| `inheritance-cycle` | error | `%0 inherits from itself: %1` | `conformance/probes/sema/reject/inherit_cycle` |
| `recursive-struct` | error | `struct '%0' contains itself by value: %1` | `conformance/probes/sema/reject/struct_cycle_base` |
| `free-not-destructor` | warning | `'delete' does not call 'free()': '%0' has no destructor, write 'delete() { ... }' to release what it owns` | `conformance/probes/sema/warn/free_not_destructor` |
| `constraint-not-implemented` | error | `'%0' does not implement '%1'` | `conformance/probes/lib/generic_iface/reject_bound` |
| `constraint-not-subclass` | error | `'%0' is not '%1' or a subclass of it` | `conformance/probes/lib/generic_iface/reject_class_bound` |
| `bad-constraint` | error | `a constraint is an interface or a class, not '%0'` | `conformance/probes/sema/reject/bound_not_type` |
| `type-parameter-operator` | error | `no operator applies to the type parameter '%0': call a method its constraint declares` | `conformance/probes/sema/reject/generic_method_unused_broken` |
| `type-parameter-cast` | error | `cannot convert '%0' to '%1': a type parameter converts to nothing but itself` | `conformance/probes/sema/reject/type_param_cast` |
| `type-parameter-static` | error | `no static method is called through the type parameter '%0'` | `conformance/probes/sema/reject/type_param_static` |
| `not-generic` | error | `'%0' takes no type arguments: it is not generic` | `conformance/probes/sema/reject/type_args_method` |
| `type-argument-count` | error | `'%0' has the type parameters %1: write a type argument for each, or none` | `conformance/probes/sema/reject/type_args_few` |
| `function-value-can-fail` | error | `a function of type '%0' can fail: the type '%1' expects a nofail function` | `conformance/probes/sema/reject/fn_value_nofail_assign` |
| `function-argument-can-fail` | error | `'%0' can fail: the parameter expects a nofail function` | `conformance/probes/lib/fn_values/reject_nofail` |
| `function-value-ambiguous` | error | `'%0' is overloaded or generic: as a value it needs a function type to choose one` | `conformance/probes/sema/reject/fn_value_needs_type` |
| `function-value-no-match` | error | `no function '%0' fits the type '%1'` | `conformance/probes/sema/reject/fn_value_no_match` |
| `function-value-arguments` | error | `the arguments do not fit the function value '%0' of type '%1'` | `conformance/probes/sema/reject/fn_value_call_args` |
| `lambda-without-type` | error | `a lambda needs a function type to go to: a variable, a parameter, a field or a return value of a function type` | `conformance/probes/sema/reject/lambda_needs_type` |
| `lambda-type-mismatch` | error | `a lambda of type '%0' does not fit the function type '%1'` | `conformance/probes/sema/reject/lambda_arg_mismatch` |
| `bad-capture` | error | `'%0' cannot be used inside a lambda` | `conformance/probes/sema/reject/lambda_super` |
| `interpolation-type` | error | `a value of type '%0' cannot be interpolated: only a string, an integer, a float or double, a bool or an enum value can, so write a call that returns a string, for example '{p.describe()}'` | `conformance/probes/sema/reject/interp_array` |
| `format-base-type` | error | `the format ':%0' does not fit a value of type '%1': only an integer is written in base 16 or 2` | `conformance/probes/sema/reject/interp_format_type` |
| `format-decimals-type` | error | `the format ':%0' does not fit a value of type '%1': only a float or a double has decimals` | `conformance/probes/sema/reject/interp_format_decimals` |
| `format-zero-type` | error | `the format ':%0' does not fit a value of type '%1': only a number is filled with zeros` | `conformance/probes/sema/reject/interp_format_zero` |
| `discard-read` | error | `'_' is not a variable: it only discards a value in a multi-assignment, for example 'a, _ = f()'` | `conformance/probes/sema/reject/discard_argument` |
| `multi-value-call` | error | `'%0' returns %1 values: receive them with a multi-assignment, and discard with '_' the ones not wanted, for example 'a, _ = %0(...)'` | `conformance/probes/sema/reject/multi_return_index` |
| `capture-assign` | error | `'%0' is captured: it cannot be assigned` | `conformance/probes/sema/reject/lambda_capture_assign` |
| `lambda-bare-field` | error | `'%0' is a field of the object: inside a lambda write 'this.%0'` | `conformance/probes/sema/reject/lambda_bare_field` |
| `lambda-bare-method` | error | `'%0' is a method of the object: inside a lambda write 'this.%0(...)'` | `conformance/probes/sema/reject/lambda_capture_this` |
| `range-bounds` | error | `the bounds of a range 'a..b' are integers, here '%0' and '%1'` | `conformance/probes/sema/reject/range_double` |
| `loop-variable-assign` | error | `cannot assign to '%0': it is the variable of a 'for ... in'` | `conformance/probes/sema/reject/forin_var_assign` |
| `restricted-not-implemented` | error | `'%0' needs '%1' to implement '%2'` | `conformance/probes/sema/reject/restricted_generic_unsatisfied` |
| `restricted-not-subclass` | error | `'%0' needs '%1' to be '%2' or a subclass of it` | `conformance/probes/sema/reject/restricted_not_subclass` |
| `restricted-ambiguous` | error | `both constraints of the type parameter '%1' declare '%0': the call is ambiguous` | `conformance/probes/sema/reject/restricted_ambiguous` |
| `parameter-not-const` | note | `parameter '%0' of '%1' is not 'const': the call may write '%2', so declare it 'const' or pass a copy` | `conformance/probes/sema/reject/const_out_arg` |
| `removed-bridge` | error | `'%0' was removed: the C bridge is the namespace 'fly.bridge.c', write 'import %1'` | `conformance/probes/sema/reject/bridge_removed` |
| `wildcard-not-namespace` | error | `a wildcard import ('.*') names a namespace, and '%0' is not one` | `conformance/probes/sema/reject/wildcard_on_class` |
| `function-without-body` | error | `function '%0' has no body: only a library header declares a function without one` | `conformance/probes/sema/reject/bodiless_function` |
| `bridge-function-literal` | error | `the name of the C function is a string literal: it is read when the program is built` | `conformance/probes/sema/reject/bridge_symbol_not_literal` |
| `bridge-library-literal` | error | `the library of a 'CLang' is a string literal: it is read when the program is built` | `conformance/probes/sema/reject/bridge_lib_not_literal` |
| `bridge-field-type` | error | `a C function takes numbers, bools, pointers and strings: the field '%0' of its arguments is a '%1'` | `conformance/probes/sema/reject/bridge_object_field` |
| `module-name` | warning | `file name '%0' is not the namespace, a type or a function of this file` | `conformance/probes/sema/warn/module_name` |
| `indirect-import` | error | `namespace '%0' belongs to package '%1', which is not a dependency of '%2': add it to the dependencies in Manifest.fly` | - |
| `main-nofail` | error | `'main' cannot be 'nofail': a failure that reaches 'main' ends the program with its code` | `conformance/probes/sema/reject/nofail_main` |
| `unary-operand-type` | error | `this operator cannot be applied to an operand of type '%0'` | `conformance/probes/sema/reject/bool_arithmetic` |
| `method-without-this` | error | `'%0' is a method of the object: here there is no 'this' to call it on` | `conformance/probes/sema/reject/bare_method_static` |
| `final-abstract-class` | error | `class '%0' cannot be both 'final' and 'abstract'` | `conformance/probes/sema/reject/final_abstract` |
| `extends-type-parameter` | error | `'%0' cannot extend its type parameter '%1'` | `conformance/probes/sema/reject/base_type_param` |
| `class-bad-base` | error | `'%0' cannot extend %1: a class extends a class or a struct and implements interfaces` | `conformance/probes/sema/reject/base_enum` |
| `struct-bad-base` | error | `'%0' cannot extend %1: a struct extends only a struct` | `conformance/probes/sema/reject/base_struct_from_class` |
| `interface-bad-base` | error | `'%0' cannot extend %1: an interface extends only interfaces` | `conformance/probes/sema/reject/base_iface_from_class` |
| `base-twice` | error | `'%0' lists '%1' twice among its bases` | `conformance/probes/sema/reject/base_twice` |
| `fuzz-method-signature` | error | `fuzz method '%0' has the wrong signature: a method whose name ends in 'Fuzz' takes one 'const string', the input, and returns nothing` | `conformance/probes/sema/reject/fuzz_method_signature` |
| `interface-field` | error | `'%0' is a field: an interface declares only methods` | `conformance/probes/sema/reject/iface_field` |
| `duplicate-field` | error | `field '%0' is already declared in '%1'` | `conformance/probes/sema/reject/dup_field` |
| `duplicate-method` | error | `method '%0' with the same parameter types is already declared in '%1'` | `conformance/probes/sema/reject/dup_iface_method` |
| `duplicate-constructor` | error | `constructor '%0' with the same parameter types is already declared in '%1'` | `conformance/probes/sema/reject/dup_ctor` |
| `generic-static-field` | error | `static field '%0' cannot have a type that names '%1': a static field of a generic class is one for all its instances` | `conformance/probes/sema/reject/generic_static_type_param` |
| `interface-method-body` | error | `method '%0' has a body: a method of an interface declares only its signature` | `conformance/probes/sema/reject/iface_body` |
| `abstract-method-body` | error | `abstract method '%0' has a body: an abstract method has none` | `conformance/probes/sema/reject/abstract_body` |
| `missing-method-body` | error | `method '%0' has no body: only an abstract class declares a method without one, so declare '%1' 'abstract' or give the method a body` | `conformance/probes/sema/reject/abstract_in_concrete` |
| `inline-no-body` | error | `method '%0' is 'inline' and has no body: 'inline' puts the body of a method in its calls` | `conformance/probes/sema/reject/inline_abstract` |
| `inline-calls-itself` | error | `'%0' is 'inline' and calls itself: a body cannot be put inside itself` | `conformance/probes/sema/reject/inline_calls_itself` |
| `struct-method` | error | `'%0' is a method: a struct declares only fields` | `conformance/probes/sema/reject/struct_method` |
| `struct-constructor` | error | `'%0' is a constructor: a struct declares only fields` | `conformance/probes/sema/reject/struct_constructor` |
| `suite-constructor` | error | `'%0' is a constructor: a suite has none, its fields start at their initializers` | `conformance/probes/sema/reject/suite_constructor` |
| `generic-method-override` | error | `'%0' overrides a generic method of '%1': a generic method is not overridden` | `conformance/probes/lib/generic_methods/reject_override` |
| `restricted-method-override` | error | `'%0' restricts the type parameter of its class: such a method overrides nothing` | `conformance/probes/sema/reject/restricted_overrides_base` |
| `restricted-method-overridden` | error | `'%0' overrides a method of '%1' that restricts the type parameter of its class: such a method is not overridden` | `conformance/probes/sema/reject/restricted_override` |
| `restricted-method-in-interface` | error | `method '%0' restricts the type parameter of its class: such a method is not virtual, and an interface declares only virtual methods` | `conformance/probes/sema/reject/restricted_interface` |
| `restricted-method-abstract` | error | `method '%0' restricts the type parameter of its class: such a method is not virtual, so it cannot be abstract` | `conformance/probes/sema/reject/restricted_abstract` |
| `type-parameter-restated` | error | `method '%0' restates '%1', a type parameter of its class, without a constraint: a method restates it only to add one` | `conformance/probes/sema/reject/generic_method_class_param` |
| `generic-method-in-interface` | error | `generic method '%0' in an interface: a generic method is not virtual, and an interface declares only virtual methods, so give the interface the type parameter` | `conformance/probes/sema/reject/generic_method_interface` |
| `generic-method-abstract` | error | `generic method '%0' cannot be abstract: a generic method is not virtual` | `conformance/probes/sema/reject/generic_method_abstract` |
| `default-value-missing` | error | `parameter '%0' needs a default value: it follows '%1', which has one` | `conformance/probes/sema/reject/default_method_mandatory` |
| `default-value-not-constant` | error | `the default value of '%0' is not a constant: it is a literal, 'null', '{}', an enum constant, a 'static const' field or an operation on them` | `conformance/probes/sema/reject/default_call` |
| `destructor-outside-class` | error | `destructor 'delete()': only a class has a destructor, not a struct or an interface` | `conformance/probes/sema/reject/destructor_interface` |
| `destructor-parameters` | error | `destructor 'delete()' takes no parameters` | `conformance/probes/sema/reject/destructor_params` |
| `destructor-return-type` | error | `destructor 'delete()' has no return type` | `conformance/probes/sema/reject/destructor_return` |
| `destructor-modifier` | error | `destructor 'delete()' takes no modifier: every 'delete' runs it` | `conformance/probes/sema/reject/destructor_private` |
| `destructor-twice` | error | `destructor 'delete()' is declared twice: a class has one destructor at most` | `conformance/probes/sema/reject/destructor_twice` |
| `wipe-main` | error | `'main' cannot be 'wipe': the end of 'main' already frees every object` | `conformance/probes/sema/reject/wipe_main` |
| `wipe-without-body` | error | `'%0' cannot be 'wipe': without a body it has nothing to free` | `conformance/probes/sema/reject/wipe_abstract` |
| `wipe-destructor` | error | `the destructor cannot be 'wipe': it already releases what its object owns` | `conformance/probes/sema/reject/wipe_destructor` |
| `wipe-constructor` | error | `constructor '%0' cannot be 'wipe': it builds an object that outlives it` | `conformance/probes/sema/reject/wipe_constructor` |
| `wait-main` | error | `'main' cannot be 'wait': the end of 'main' already waits for every thread` | `conformance/probes/sema/reject/wait_main` |
| `wait-without-body` | error | `'%0' cannot be 'wait': without a body it starts no thread` | `conformance/probes/sema/reject/wait_abstract` |
| `wait-destructor` | error | `the destructor cannot be 'wait': it starts no thread to wait for` | `conformance/probes/sema/reject/wait_destructor` |
| `wait-constructor` | error | `constructor '%0' cannot be 'wait': it builds an object, and its threads outlive it` | `conformance/probes/sema/reject/wait_constructor` |
| `super-without-base` | error | `'super' names the base class: '%0' has no base class` | `conformance/probes/sema/reject/super_field_no_base` |
| `super-outside-method` | error | `'super' names the base class: it is written only in a method of a class that has one` | `conformance/probes/sema/reject/super_field_outside_class` |
| `struct-literal-without-type` | error | `a struct literal needs a struct type to go to: declare it as 'T v = {...}'` | `conformance/probes/sema/reject/struct_literal_without_type` |
| `delete-this` | error | `'this' cannot be deleted` | `conformance/probes/sema/reject/delete_this` |
| `delete-not-variable` | error | `'delete' takes a variable or a field, which it sets to null` | `conformance/probes/sema/reject/delete_not_variable` |
| `delete-not-object` | error | `'delete' takes a reference to an object of a class or an interface` | `conformance/probes/sema/reject/delete_int` |
| `delete-struct` | error | `'%0' is a struct: it is released at the end of its scope, not with 'delete'` | `conformance/probes/sema/reject/delete_struct` |
| `delete-captured` | error | `cannot delete a captured variable: the lambda cannot set it to null` | `conformance/probes/sema/reject/lambda_capture_delete` |
| `delete-const` | error | `cannot delete a variable declared 'const'` | `conformance/probes/sema/reject/const_field_delete` |

## Library headers {#header}

| Name | Level | Text | Example |
|---|---|---|---|
| `header-private` | warning | `private '%0' is shipped as readable source in '%1': a generic template of this module uses it` | `conformance/probes/lib/case_file_names/lib` |
| `header-private-method` | warning | `private method '%0' is declared in '%1': a generic method of its class calls it` | `conformance/probes/lib/generic_methods/lib` |
| `lib-default-namespace` | warning | `a library does not export the default namespace: '%0' is not visible to programs, so declare a namespace` | `conformance/probes/lib/default_ns_lib/lib` |

## Command line {#options}

| Name | Level | Text | Example |
|---|---|---|---|
| `conflicting-formats` | error | `cannot use both '%0' and '%1': give one output format` | - |
| `bad-option-value` | error | `invalid value '%0' for '%1': expected %2` | - |
| `missing-option-value` | error | `option '%0' needs a value` | - |
| `option-twice` | error | `option '%0' is given twice` | - |
| `option-no-directory` | error | `'%0' names no directory: '%1'` | - |
| `option-alone` | error | `'%0' takes no other argument` | - |
| `working-dir-ignored` | warning | `'--working-dir' is not implemented: paths resolve against the current directory` | - |
| `bad-prefix-map` | error | `'--debug-prefix-map' takes 'OLD=NEW', not '%0'` | - |
| `removed-static-option` | error | `'%0' was removed: a static program with glibc still needs the libraries of the system, and static programs will come with musl` | - |
| `unknown-warning` | error | `unknown warning '%0' in '--no-warn': 'fly --help' lists the warnings` | - |
| `unknown-option` | error | `unknown option '%0': 'fly --help' lists the options` | - |
| `unknown-command-option` | error | `unknown option '%0' for 'fly %1'` | - |
| `subcommand-not-first` | error | `'%0' is a subcommand: it comes first, 'fly %0 [options]'` | - |
| `unexpected-argument` | error | `unexpected argument '%0': fly compiles a source directory, give it with '--src-dir <dir>' (the current directory by default)` | - |
| `unexpected-command-argument` | error | `unexpected argument '%0' for 'fly %1'` | - |
| `entry-not-found` | error | `the file '%0' of '--entry' does not exist` | - |
| `native-cpu-cross` | error | `'--target-cpu native' is the processor of this machine: it cannot be used with '--target %0'` | - |
| `code-model-unsupported` | error | `'--mcmodel %0' is not supported for the target '%1'` | - |
| `time-report-ignored` | warning | `'--ftime-report' has no effect yet: the phases are not timed, use '--print-stats'` | - |
| `thread-model-ignored` | warning | `'--mthread-model' has no effect yet: the back end does not apply it` | - |
| `bad-thread-model` | warning | `invalid thread model '%0': 'posix' is used` | - |
| `lib-and-lib-dyn` | error | `cannot use both '--lib' and '--lib-dyn'` | - |
| `lib-with-emit` | error | `cannot use '--lib' or '--lib-dyn' with '--emit-ll', '--emit-bc' or '--emit-as'` | - |
| `lib-without-link` | error | `cannot use '--lib' or '--lib-dyn' with '-c' or '--no-output'` | - |
| `output-without-output` | error | `cannot use '-o' with '--no-output'` | - |
| `entry-with-lib` | error | `cannot use '--entry' with '--lib' or '--lib-dyn'` | - |
| `suite-not-run` | error | `cannot use '--suite' with '--no-output', '-c', '--emit-ll', '--emit-bc', '--emit-as', '--lib' or '--lib-dyn': the suite would not run` | - |
| `lto-without-optimization` | error | `cannot use '--lto' without optimization: add '-O1' or higher` | - |
| `lto-without-link` | error | `cannot use '--lto' with '-c', '--no-output', '--emit-ll', '--emit-bc' or '--emit-as'` | - |
| `release-and-profile` | error | `cannot use both '--release' and '--profile'` | - |
| `jobs-twice` | error | `cannot use both '-j' and '--jobs'` | - |
| `bad-jobs` | error | `option '%0' takes a number of 1 or more, not '%1'` | - |
| `version-and-all` | error | `cannot use both a version and '--all'` | - |
| `version-needed` | error | `a version is needed, for example '%0'` | - |
| `registry-stop-argument` | error | `'fly registry stop' takes no argument` | - |
| `registry-command-arguments` | error | `'fly registry %0' takes one argument at most` | - |
| `registry-command-needed` | error | `'fly registry' needs a command: 'start', 'stop', 'list' or 'clean'` | - |
| `unknown-registry-command` | error | `'%0' is not a command of 'fly registry'` | - |
| `package-name-version` | error | `a package is named by its name and its version` | - |
| `platform-run` | error | `'fly %0' runs programs on the platform fly runs on: a program for another platform is built with 'fly build --platform <platform>' and runs there` | - |
| `bad-fuzz-time` | error | `'--fuzz-time' takes a number of seconds above 0, with '--fuzz': not '%0'` | - |
| `platform-options-alone` | error | `'--platform-dir' and '--sysroot' go with '--platform <platform>'` | - |
| `unknown-platform` | error | `unknown platform '%0': fly builds for %1` | - |
| `macos-on-mac-only` | error | `a program for '%0' is built on a Mac: the SDK of macOS is used on a Mac only` | - |
| `sysroot-not-linux` | error | `'--sysroot' names the C library of a Linux platform, not of '%0'` | - |
| `home-not-set` | error | `HOME is not set: name the release of '%0' with '--platform-dir <dir>'` | - |
| `no-platform-release` | error | `no release of Fly %0 for '%1': name one with '--platform-dir <dir>'` | - |
| `no-sysroot` | error | `'%0' has no 'sysroot/' with the C library of '%1': name one with '--sysroot <dir>'` | - |
| `removed-lock-command` | error | `'fly lock' was removed: 'fly build' writes Lock.fly, and 'fly build --update' takes the new versions` | - |
| `removed-add-command` | error | `'fly add' was removed: write the dependency in Manifest.fly, then run 'fly build'` | - |
| `removed-remove-command` | error | `'fly remove' was removed: delete the dependency from Manifest.fly, then run 'fly build'` | - |

## Build {#build}

| Name | Level | Text | Example |
|---|---|---|---|
| `no-sources` | error | `no Fly source file in the source directory '%0'` | - |
| `no-matching-suite` | error | `no suite or namespace matches '%0' in the source directory '%1'` | - |
| `several-mains` | error | `several 'main' functions in the source directory '%0': %1` | - |
| `no-main` | error | `no 'main' function in the source directory '%0'` | - |
| `unreadable-file` | error | `cannot read the file '%0'` | - |
| `unreadable-directory` | error | `cannot read the directory '%0'` | - |
| `suite-program-missing` | error | `cannot run the suite program '%0': it does not exist` | - |
| `no-coverage-report` | error | `no coverage report: %0` | - |
| `file-exists` | error | `'%0' already exists` | - |
| `coverage-not-cleared` | error | `cannot clear the coverage data: %0` | - |
| `linker-not-found` | error | `linker not found: '%0' or '%1'` | - |
| `dsymutil-not-found` | warning | `dsymutil not found: the program has no debug information` | - |
| `dsymutil-failed` | warning | `dsymutil failed: the program has no debug information` | - |
| `lto-profile-unoptimized` | error | `profile '%0' has 'lto' and 'optLevel' 0: 'lto' needs 'optLevel' 1 or higher` | - |
| `lto-on-unoptimized-profile` | error | `cannot use '--lto' with profile '%0', which has 'optLevel' 0: '--lto' needs 'optLevel' 1 or higher` | - |
| `lto-library-closed` | warning | `'%0' was built without '--lto': %1 is linked as machine code` | - |
| `lto-library-newer` | warning | `'%0' was built with '--lto' by a newer Fly (LLVM %1, this one has LLVM %2): it is linked as machine code` | - |
| `shared-runtime-not-linked` | error | `cannot link the shared runtime '%0'` | - |
| `unknown-target` | error | `unknown target triple '%0'` | - |
| `builtins-not-found` | error | `compiler-rt builtins not found for '%0'` | - |
| `no-macos-sdk` | warning | `no macOS SDK found: linking without '-syslibroot', 'xcode-select --install' installs it` | - |
| `no-mingw-sysroot` | error | `mingw sysroot not found: it is '<fly_dir>/mingw', or name it with '--mingw-sysroot <dir>'` | - |
| `cross-libc-missing` | error | `cannot find '%0', a start-up file of the C library for '%1': install the C library of the target (on Debian and Ubuntu: '%2') or name it with '--sysroot'` | - |
| `libc-dev-missing` | error | `cannot find '%0', a start-up file of the C library for '%1': install its development files ('libc6-dev', 'glibc-devel')` | - |
| `std-archive-not-found` | error | `the archive 'fly_std_lib' is not under '%0': name its directory with '--runtime-lib-dir'` | - |
| `runtime-archive-not-found` | error | `the archive 'fly_runtime_lib' is not under '%0': name its directory with '--runtime-lib-dir'` | - |
| `copy-not-found` | error | `'copy' names '%0', which does not exist` | - |
| `not-installed` | error | `the installer did not install this fly, so nothing was changed: '%0', and 'https://flylang.org/install' tells how to install Fly with it` | - |
| `program-not-run` | error | `cannot run '%0'` | - |
| `no-install-script` | error | `there is no '%0' next to this fly to download Fly %1 for '%2'` | - |
| `stats-file-unwritable` | warning | `the statistics file was not written: %0` | - |
| `no-matching-test` | error | `the test filter '%0' matches no test method in the selected suites` | - |
| `coverage-not-written` | error | `cannot write the coverage data: %0` | - |
| `output-not-written` | error | `cannot write the output file '%0'` | - |
| `log-file-unwritable` | warning | `the log file was not written: %0` | - |
| `header-without-abi` | error | `the header '%0' has no '// fly-abi' line, so it was not written by 'fly --lib' or was cut: rebuild the library with this Fly` | `conformance/probes/lib/header_no_abi` |
| `header-newer-abi` | error | `the header '%0' was written by a newer Fly (headers of version %1, this Fly reads version %2): rebuild the library with this Fly` | `conformance/probes/lib/header_newer_abi` |
| `header-older-abi` | error | `the header '%0' was written by an older Fly, which lays out or passes values in another way: rebuild the library` | `conformance/probes/lib/header_older_abi` |
| `header-case-clash` | error | `'%0' and '%1' would both write '%2': their namespaces differ only in case` | - |
| `header-clash` | error | `'%0' and '%1' would both write '%2': give them different namespaces or file names` | - |

## Manifest {#manifest}

| Name | Level | Text | Example |
|---|---|---|---|
| `lowercase-manifest` | error | `'%0' is not a project manifest: a manifest is named 'Manifest.fly', rename it` | - |
| `manifest-not-valid` | error | `the manifest '%0' is not valid` | - |
| `no-manifest` | error | `no valid Manifest.fly in the current directory: a project has one, with a class that extends 'fly.meta.Manifest'` | - |
| `no-project-created` | error | `no project created for '--name %0 --version %1'` | - |
| `unknown-target-name` | error | `no target '%0' in Manifest.fly` | - |
| `target-without-path` | error | `target '%0' has no path: the source file it builds` | - |
| `target-outside` | error | `target '%0': the path '%1' is outside the project` | - |
| `target-path-missing` | error | `target '%0': the path '%1' does not exist` | - |
| `target-not-source` | error | `target '%0': the path '%1' is not a .fly source file` | - |
| `no-workspace-class` | error | `'%0' declares no class that extends 'fly.meta.Workspace'` | - |
| `workspace-package-no-manifest` | error | `package '%0' of Workspace.fly has no Manifest.fly` | - |
| `manifest-field-twice` | error | `field '%0' is written twice` | - |
| `manifest-unknown-field` | error | `unknown field '%0' in %1` | - |
| `manifest-field-type` | error | `field '%0' of %1 takes %2` | - |
| `workspace-package-empty` | error | `a package is a directory, not ''` | - |
| `workspace-package-backslash` | error | `package '%0': write the directory with '/'` | - |
| `workspace-package-outside` | error | `package '%0' is not a directory below the workspace` | - |
| `workspace-package-twice` | error | `package '%0' is written twice` | - |
| `unknown-registry` | error | `registry '%0' is not one of 'registries'` | - |
| `registries-not-list` | error | `'registries' is a list: '{ { name = ..., url = ... }, ... }'` | - |
| `registry-shape` | error | `a registry is written '{ name = ..., url = ... }'` | - |
| `registry-without-name` | error | `a registry needs a name` | - |
| `registry-without-url` | error | `registry '%0' needs a url` | - |
| `registry-local-defined` | error | `registry 'local' is the local registry of the machine: a manifest cannot define it` | - |
| `registry-twice` | error | `registry '%0' is declared twice` | - |
| `bad-package-name` | error | `'%0' is not a package name: a name has lower-case letters, digits, '-' and '_'` | - |
| `bad-version` | error | `'%0' is not a version: a version has letters, digits, '.', '-' and '_'` | - |
| `dependencies-not-list` | error | `'dependencies' is a list: '{ new Dependency(name, version), ... }'` | - |
| `dependency-shape` | error | `a dependency is written 'new Dependency(name, version, ...)', with 1 to 5 strings` | - |
| `dependency-without-name` | error | `a dependency needs a name` | - |
| `dependency-twice` | error | `dependency '%0' is declared twice` | - |
| `dependency-several-places` | error | `dependency '%0' names more than one of a registry, a git repository and a path` | - |
| `git-dependency-without-tag` | error | `dependency '%0' comes from a git repository: its version is the tag to take, for example '"v1.2.0"'` | - |
| `git-version-not-tag` | error | `the version '%0' of dependency '%1' is not a tag: a git dependency names one tag, with no operator` | - |
| `bad-requirement` | error | `the version '%0' of dependency '%1' is not a version (letters, digits, '.', '-' and '_') nor a requirement on one` | - |
| `targets-not-list` | error | `'targets' is a list: '{ { name = ..., ... }, ... }'` | - |
| `target-shape` | error | `a target is written '{ name = ..., ... }' or 'new Target(name, path, lib)'` | - |
| `bad-library-kind` | error | `'%0' is not a kind of library: 'static', 'dynamic' or 'both'` | - |
| `target-without-name` | error | `a target needs a name` | - |
| `target-twice` | error | `target '%0' is declared twice` | - |
| `bad-os` | error | `'%0' is not an operating system: 'linux', 'windows' or 'macos'` | - |
| `bad-arch` | error | `'%0' is not a processor: 'x86_64' or 'aarch64'` | - |
| `bad-opt-level` | error | `field 'optLevel' of a profile takes 0, 1, 2 or 3` | - |
| `profiles-not-list` | error | `'profiles' is a list: '{ { name = ..., ... }, ... }'` | - |
| `profile-shape` | error | `a profile is written '{ name = ..., ... }'` | - |
| `profile-without-name` | error | `a profile needs a name` | - |
| `profile-twice` | error | `profile '%0' is declared twice` | - |
| `operator-on-free-version` | error | `the version '%0' of dependency '%1' applies an operator to a version that is not numbers and dots` | - |

## Packages and registry {#package}

| Name | Level | Text | Example |
|---|---|---|---|
| `old-lock` | error | `Lock.fly was written by an earlier release of Fly: 'fly build --update' writes it again, with the versions it chooses now` | - |
| `version-conflict` | error | `version conflict for '%0'` | - |
| `changed-package` | error | `'%0' %1 is not the package Lock.fly holds: Lock.fly has %2, the registry %3, and 'fly build --refresh' downloads it again and takes it as it is now` | - |
| `release-not-built` | error | `the project does not build: no release was made` | - |
| `release-tests-fail` | error | `the tests of the project do not pass: no release was made` | - |
| `release-uncommitted` | warning | `the project has changes that are not committed in git` | - |
| `release-replaced` | warning | `%0 was in the local registry: this release replaced it` | - |
| `release-needs-name` | error | `a release needs the 'name' and the 'version' of the project in Manifest.fly` | - |
| `release-path-dependency` | error | `dependency '%0' is a directory of this machine ('%1'): a release cannot depend on it` | - |
| `release-outside` | error | `'release' of Manifest.fly names '%0', which is not inside the project` | - |
| `release-missing` | error | `'release' of Manifest.fly names '%0', which the project does not have` | - |
| `release-no-src` | error | `the project has no 'src', which is what a release holds: write in Manifest.fly what it holds instead, for example 'string[] release = { "lib" }'` | - |
| `no-lock` | error | `the project has no Lock.fly: 'fly build' writes it` | - |
| `packages-changed` | error | `%0 not what Lock.fly holds: 'fly build --refresh' downloads them again` | - |
| `registry-answer-unreadable` | error | `the local registry gave an answer that cannot be read` | - |
| `package-not-found` | error | `no package '%0' in the local registry` | - |
| `no-registry-home` | error | `no directory for the local registry: set FLYLANG_HOME` | - |
| `registry-not-started` | error | `the local registry did not start: %0` | - |
| `registry-start-timeout` | error | `the local registry did not start: see '%0'` | - |
| `registry-runs-elsewhere` | error | `the local registry already runs on '%0': 'fly registry stop' stops it` | - |
| `registry-program-missing` | error | `the local registry cannot start: there is no '%0'` | - |
| `registry-cannot-start` | error | `the local registry cannot start: %0` | - |
| `registry-not-stopped` | error | `the local registry did not stop` | - |
| `registry-no-answer` | error | `the local registry does not answer: %0` | - |
| `registry-refused` | error | `the local registry refused the request: %0` | - |
| `registry-status` | error | `the local registry answered with the status %0` | - |
| `dependency-fetch-failed` | error | `cannot fetch dependency '%0': %1` | - |
| `dependency-no-manifest` | error | `dependency '%0' has no Manifest.fly in '%1'` | - |
| `unknown-dependency-registry` | error | `dependency '%0' names the registry '%1', which is not one of the 'registries' of the project` | - |
| `no-satisfying-version` | error | `%0 has no version of '%1' that satisfies '%2'` | - |
| `fetched-manifest-not-valid` | error | `the Manifest.fly of the fetched package '%0' is not valid: %1` | - |
| `fetched-no-manifest` | error | `no Manifest.fly in the fetched package '%0'` | - |
| `fetched-manifest-unreadable` | error | `the Manifest.fly of the fetched package '%0' does not parse, or holds no class that extends 'fly.meta.Manifest'` | - |
| `relative-git-url` | error | `dependency '%0' of '%1': the git address '%2' is a relative path in a fetched package` | - |
| `versions-do-not-settle` | error | `the versions of the dependencies do not settle: each choice changes another` | - |
| `no-version-satisfies` | error | `no version of '%0' satisfies every requirement:%1` | - |
| `dependency-manifest-unreadable` | error | `the Manifest.fly of dependency '%0' cannot be read` | - |
| `reserved-namespace-dependency` | error | `package '%0' declares the namespace '%1' in '%2': 'fly.*' belongs to the Fly toolchain` | - |
| `namespace-two-packages` | error | `namespace '%0' is declared by package '%1' ('%2') and by package '%3' ('%4')` | - |
| `dependency-not-locked` | error | `dependency '%0' of %1 was not resolved: a Manifest.fly changed during the build` | - |
| `dependency-cycle` | error | `dependency '%0' depends on itself` | - |
| `dependency-not-built` | error | `dependency '%0' does not build` | - |
| `dependency-no-library` | error | `dependency '%0' has no library target: a target with 'lib = "static"', '"dynamic"' or '"both"'` | - |

## Tools {#tools}

| Name | Level | Text | Example |
|---|---|---|---|
| `no-such-path` | error | `no such file or directory: '%0'` | - |
| `not-fly-source` | error | `'%0' is not a Fly source file` | - |
| `format-parse-failed` | error | `'%0' does not parse: it is left as it is` | - |
| `doc-parse-failed` | error | `'%0' does not parse: it is left out` | - |
| `undocumented-namespace` | warning | `the namespace '%0' has no comment` | - |
| `undocumented` | warning | `'%0' is public and has no comment` | - |
| `tool-arguments` | error | `invalid arguments for '%0': %1, and '%0 --help' lists the options` | - |
| `request-failed` | error | `the request '%0' failed` | - |
| `cannot-listen` | error | `cannot listen on '%0:%1': %2` | - |
| `registry-server-failed` | error | `the registry stopped: %0` | - |
| `bad-idle` | error | `option '--idle' takes a number of seconds from 0 to 86400` | - |
| `bad-listen-address` | error | `'%0' is not an address: write '<address>:<port>', for example '127.0.0.1:4567'` | - |
| `directory-not-made` | error | `cannot make the directory '%0': %1` | - |
| `store-not-opened` | error | `cannot open the registry store: %0` | - |

## Internal errors {#internal}

| Name | Level | Text | Example |
|---|---|---|---|
| `verification-failed` | internal error | `the generated code does not verify: %0` | - |
| `optimization-failed` | internal error | `the optimization failed: %0` | - |
| `missing-struct-type` | internal error | `cannot create an object of '%0': the class has no LLVM struct type` | - |
| `unbound-return-slot` | internal error | `the return slot of the local '%0' is not bound` | - |
| `bridge-call-arguments` | internal error | `'CLang.call' takes the symbol, the arguments and an optional result` | - |
| `bridge-call-args-type` | internal error | `the arguments of 'CLang.call' are not an 'Args' struct` | - |
| `parse-failed` | internal error | `the file does not parse, and the parser reported nothing` | - |
| `unlowered-intrinsic` | internal error | `'fly.llvm.%0' is declared and the code generator has no lowering for it` | - |
