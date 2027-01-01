# 0x113f070 Obj113f070::Function113f070

<!-- tags: wall/inlining -->

- Function: 0x113f070 Obj113f070::Function113f070
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 542/929 (aligned_matching_bytes)
- Attempts: 4

## What differed

The initial narrow variant matched 542 of 929 bytes. A wider mask fixed the leaf tests but changed the register assignments.

## Spellings tried that did not help

Tried a shared pair stack with narrow and promoted leaf masks, cached node managers and a reusable current pair.

## Spelling that fixed it

Unsolved. The source may keep the stack index pair live across growth in a different way and use a separate helper for the overlap test.
