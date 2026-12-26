# 0x704750 PickPackageIdles, and the save and load functions of the same batch

<!-- tags: method/diagnostic, wall/control-flow, construct/destructor -->

- Function: 0x704750 AIProcess::PickPackageIdles, with 0x454090, 0x631740, 0x290b50, 0x53c0c0, 0x61c1a0, 0x61f470 and 0x182e10
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); inferred name
- Outcome: fixed
- Cause: other
- Best score: byte match
- Attempts: 1 to 6 per function

## What differed
In the first four functions the code agreed in full and only the exception tables did not. A comparison of the code alone does not show this, so
compare the unwind map as well before the headers are finished.

## Spellings tried that did not help
- For 0x704750: the whole body inside `if (package) { ... }`, and early returns for both the package and the collection. The first has one state too few,
  the second one too many.

## Spelling that fixed it
- 0x704750: one early `return` when there is no package, after the smart pointer is built. The code stays the same; the exception table gets one more state.
- 0x454090, 0x631740, 0x290b50: the callee cannot throw. When the first state change in the table comes later than the first call that follows a
  constructor, look at that callee. Here one is empty and the other only returns the shared factory table; `noexcept` on the declaration fixed it.
- 0x53c0c0: a template member with a visible body that is not inlined tells the compiler that its reference arguments do not escape. A declaration alone
  gives other code around the call.
- 0x182e10: a copy through a small inline wrapper that takes the size as a parameter, where a direct `memcpy` is expanded in another way.
- 0x61c1a0: compute the seek target in a local first, and count down with `for (; n; --n)`.
- 0x61f470: an explicit temporary `BSFixedString(name)` as the argument, and the size expression written twice instead of kept in a local.
