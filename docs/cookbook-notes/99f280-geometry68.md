# 0x99f280 Obj99f280::Function99f280

<!-- tags: wall/register-schedule -->

- Function: 0x99f280 Obj99f280::Function99f280
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 809/816 (aligned_matching_bytes)
- Attempts: 6

## What differed

The handle copy precedes the destination address calculation. The target calculates that address first.

## Spellings tried that did not help

Compared field-wise position copies, two by-value construction steps and a full-width result.

## Spelling that fixed it

Unsolved. The array placement helper may evaluate its destination and copy its arguments through a different overload.
