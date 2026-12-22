# The conformance suite

The specification of Fly is [`spec/Fly-Language-Reference.md`](../spec/Fly-Language-Reference.md).
This directory holds the tests every Fly compiler must pass to conform to it: the language as a
program sees it, never the internals of one compiler.

```
conformance/
  probes/
    sema/reject/<name>/   a program the compiler must refuse; expect.txt holds pieces of the
                          diagnostics it must give (a line starting with `!` must not appear)
    sema/accept/<name>/   a program that must compile and exit 0 (no main.fly: a suite,
                          built in test mode, whose cases must pass)
    sema/warn/<name>/     a program that must compile with the warnings of expect.txt
    errors/<name>/        a program that must end with the exit code of expect.txt and
    heap/<name>/          exactly the stdout.txt and stderr.txt given (heap: the report of
                          the objects not deleted; errors: the report of a failure)
    lib/<name>/           a library and a program built apart
  suites/
    exec/ lang/ traps/    suites whose cases check the language from inside a program
```

The probes are run by the suites of `compiler/test/probes` (`SemaProbeSuite`, `ErrorProbeSuite`,
`HeapProbeSuite`, `LibProbeSuite`); the suites of `suites/` are built and run by
`ci/*/test_compiler.*` like the compiler's own.

## Every test names its sections

The headings of the specification end with an anchor, `### 5.1 Function Declaration {#function-declaration}`;
a heading followed by `<!-- informative -->` only explains. A probe names the sections whose rules
it checks in its `spec.txt`, one anchor per line; a suite file in lines `// spec: anchor, anchor`
above its `suite`. `SpecSuite` checks, on every build:

- every test names at least one section, and only sections that exist;
- every normative section is named by at least one test;
- every example of the specification does what its fence says: ```` ```fly ```` compiles and exits 0,
  ```` ```fly fail ```` compiles and ends with a failure, ```` ```fly compile_fail ```` is refused with a
  diagnostic at a place in the file, ```` ```fly fragment ```` is not a whole program and is not compiled.

## Known divergences

A probe whose program the compiler does not yet handle as the specification says carries a
`diverges.txt`: one line, the issue that will fix the compiler and what differs. The probe is still
run and must still fail; when it passes, the build fails until the file is removed, so the list of
divergences cannot go stale. The list is published with each release on the Conformance page.
