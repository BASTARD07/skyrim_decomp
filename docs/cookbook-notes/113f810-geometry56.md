# 0x113f810 Obj113f810::Function113f810

<!-- tags: wall/register-schedule -->

- Function: 0x113f810 Obj113f810::Function113f810
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 465/893 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best version matched 465 of 893 bytes. Saved registers, growth decisions and the order of the vector comparisons differed.

## Spellings tried that did not help

Tried a shared in-place stack of index pairs, scalar leaf masks, a pair constructor and growth based on the array size or a local limit.

## Spelling that fixed it

Unsolved. The original may preserve a local stack limit and reuse different temporary pair slots across the child cases.
