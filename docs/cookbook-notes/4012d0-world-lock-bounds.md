# 0x4012d0 LoadedAreaBound::UpdateBounds

<!-- tags: construct/loop, construct/vector, wall/inlining -->

- Function: 0x4012d0 LoadedAreaBound::UpdateBounds
- Label: GUESS(low)
- Outcome: unsolved
- Cause: inlining
- Best score: 276/465 (aligned_matching_bytes)
- Attempts: 2

## What differed

The range loop produced 463 bytes against 465 but compared a moving pointer to an end pointer. The target counts down six phantoms and only copies the zero vector on the missing data path. With the indexed loop and separate return the box read became a call and the body shrank to 330 bytes. Check whether the read stays inline before interpreting the zero vector placement.

## Spellings tried that did not help

Returned the whole box from a read guard. Tried a range loop with a default box and an indexed loop with a separate empty return.

## Spelling that fixed it

none
