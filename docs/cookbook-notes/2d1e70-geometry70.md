# 0x2d1e70 Obj2d1e70::Function2d1e70

<!-- tags: wall/register-schedule -->

- Function: 0x2d1e70 Obj2d1e70::Function2d1e70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 210/356 (aligned_matching_bytes)
- Attempts: 2

## What differed

The temporary door pointer uses a different stack slot and the second retained reference uses another register.

## Spellings tried that did not help

Tried a counted argument, then a second reference held across construction of the borrowed door pointer.

## Spelling that fixed it

Unsolved. The copy and conversion between the counted reference and the array element likely have different lifetime boundaries.
