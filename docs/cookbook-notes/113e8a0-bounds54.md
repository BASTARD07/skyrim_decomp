# 0x113e8a0 Obj113e8a0::Function113e8a0

<!-- tags: wall/register-schedule -->

- Function: 0x113e8a0 Obj113e8a0::Function113e8a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 478/969 (aligned_matching_bytes)
- Attempts: 4

## What differed

The local pair array occupies a larger frame and the first capacity store moves after the root pair.

## Spellings tried that did not help

Tried a shared stack resizing helper, full index pairs, explicit overlap tests and placement construction of the result.

## Spelling that fixed it

Unsolved. The pair construction and array initialization may require different local lifetimes.
