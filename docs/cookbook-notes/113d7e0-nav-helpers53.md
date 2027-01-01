# 0x113d7e0 Obj113d7e0::Function113d7e0

<!-- tags: abi/exception -->

- Function: 0x113d7e0 Obj113d7e0::Function113d7e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 958/973 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best body kept the root test after stack initialization. Unwind coverage is missing at the expected boundary.

## Spellings tried that did not help

Tried grouped corners and alternative root leaf tests with fast floating point and an end-relative stack pop.

## Spelling that fixed it

Unsolved. The timing of the root classification changes the first unwind-covered region.
