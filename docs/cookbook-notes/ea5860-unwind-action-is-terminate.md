# 0xea5860 FreeFunction_ea5860

<!-- tags: abi/exception, method/diagnostic -->

- Function: 0xea5860 FreeFunction_ea5860
- Label: none
- Outcome: unsolved
- Cause: other
- Best score: 117/117 bytes of the body; compare refuses the unwind data
- Attempts: 0 counted comparisons in this round; body from an earlier draft, plus private compiler tests

## What differed
The body matches with the 19.00.23918 compiler. The unwind action of the original points straight at the import thunk of `__std_terminate`. The
compilers that the gate accepts for this library emit a small function of their own there, which calls it.

## Spellings tried that did not help
- 19.00.23506 and 19.00.23918, with `/EHsc` and with `/EHs`: both always emit the extra function for a `noexcept` region.
- 19.16.27054: emits the direct pointer, but does not give the body; the inlined tree code is 53 bytes or more off, with the library's own `std::map` as well as
  with a hand-written tree.

## Spelling that fixed it
none. No source change can fix it with an accepted compiler. The unit was probably built with a later update of Visual Studio 2015, whose compiler is not in
the accepted list. Look at this function again if one is added; other functions of this library with a `noexcept` region should show the same pointer.
