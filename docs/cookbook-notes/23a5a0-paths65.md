# 0x23a5a0 Obj23a5a0::Function23a5a0

<!-- tags: wall/inlining -->

- Function: 0x23a5a0 Obj23a5a0::Function23a5a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 409/942 (aligned_matching_bytes)
- Attempts: 2

## What differed

Stack slots for the entry and cursor differ, as do the bit test and skip branches.

## Spellings tried that did not help

Tried shared inventory and transfer helpers, a flag bit accessor, and an early null entry exit.

## Spelling that fixed it

Unsolved. The list cursor and item filter likely used inline helpers with different lifetime boundaries.
