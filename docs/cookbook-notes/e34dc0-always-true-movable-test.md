# 0xe34dc0 ListSourcee34dc0::ClearItems

<!-- tags: wall/inlining, construct/allocation -->

- Function: 0xe34dc0 ListSourcee34dc0::ClearItems
- Label: GUESS(low) STANDIN; the array operations COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: inlining
- Best score: 126/126 bytes
- Attempts: 1 counted comparison, plus private scratch compiles

## What differed
Clearing a Scaleform array inlines the resize and one copy of the reserve step. With the merged `GArrayDataBase_e5f480.h` the draft is four bytes short.

## Spellings tried that did not help
- Other loops for ending the elements, elements with and without a destructor, and `Resize(0)` instead of `ResizeNoConstruct`: no effect.
- Other orders of the capacity tests.

## Spelling that fixed it
Restore the branch that the community header has and the merged view leaves out: when `IsMovable()` is false, the elements are moved one by one. The
test is an inline function that returns true, so nothing of the branch is left, but it is removed late and the code before it is laid out with the branch
still there. Do not simplify away a constant test that sits behind an inline function. The same source gives `0xd452f0` and `0xd8f980` (not claimed or
compared through the gate here).
