# 0x113d400 Obj113d400::Function113d400

<!-- tags: wall/register-schedule -->

- Function: 0x113d400 Obj113d400::Function113d400
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 955/979 (aligned_matching_bytes)
- Attempts: 6

## What differed

The first lower and upper corners trade registers. The stack and later traversal agree after the end-relative pop.

## Spellings tried that did not help

Tried a shared node stack, packed clamps, explicit distance sums and reading the last element relative to the end.

## Spelling that fixed it

Unsolved. Lifetimes of the left bounds overlap the evaluation of both child distances.
