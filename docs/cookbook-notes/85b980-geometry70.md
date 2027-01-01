# 0x85b980 Obj85b980::Function85b980

<!-- tags: wall/register-schedule -->

- Function: 0x85b980 Obj85b980::Function85b980
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 423/824 (aligned_matching_bytes)
- Attempts: 3

## What differed

The function has the expected length but the two gap angles and wrap constants use different registers.

## Spellings tried that did not help

Split arc calculation from insertion, made insertion an array method and tried both floating point recipes.

## Spelling that fixed it

Unsolved. The compiler keeps the original arc start live across the first insertion and changes how the angular values share registers.
