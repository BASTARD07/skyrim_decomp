# 0x1100150 Obj1100150::Function1100150

<!-- tags: wall/inlining -->

- Function: 0x1100150 Obj1100150::Function1100150
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 323/653 (aligned_matching_bytes)
- Attempts: 4

## What differed

The scalar clamp branches and lower bound registers differ, shifting the integer plane walk.

## Spellings tried that did not help

Tried a signed grid conversion helper, reordered integer products and shared hull reporting under fast floating point.

## Spelling that fixed it

Unsolved. The original clamp may have used a different expression for out of range values and rounding.
