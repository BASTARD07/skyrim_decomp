# 0x124f6c0 Obj124f6c0::Function124f6c0

<!-- tags: wall/register-schedule -->

- Function: 0x124f6c0 Obj124f6c0::Function124f6c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 455/545 (aligned_matching_bytes)
- Attempts: 6

## What differed

At 455/545 the center calculation largely matches. The compiler tests the entry count at the bottom and loads the tolerance later.

## Spellings tried that did not help

Used the shared mesh and obstacle views, then tested direct return, early exit from the loop and a separate blocked flag.

## Spelling that fixed it

Unsolved. The explicit overlap flag adds a saved register. Direct returns still leave the loop test at the bottom.
