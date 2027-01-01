# 0x1078f60 Obj1078f60::Function1078f60

<!-- tags: wall/register-schedule -->

- Function: 0x1078f60 Obj1078f60::Function1078f60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 651/839 (aligned_matching_bytes)
- Attempts: 6

## What differed

The two inverse rotations keep the up vector and intermediate cross products in different registers.

## Spellings tried that did not help

Compared explicit basis construction, direct joint indexing, pose lookup order and the source of the up vector.

## Spelling that fixed it

Unsolved. The original pose accessor or quaternion helper may change the lifetimes of the vector temporaries.
