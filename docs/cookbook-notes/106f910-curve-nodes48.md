# 0x106f910 Obj106f910::Function106f910

<!-- tags: wall/register-schedule -->

- Function: 0x106f910 Obj106f910::Function106f910
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 252/611 (aligned_matching_bytes)
- Attempts: 4

## What differed

The scalar form selects signs in registers instead of temporary storage. Wrapping the weight left both blend calls out of line.

## Spellings tried that did not help

Tried a shared transform with a scalar blend, a broadcast weight type with negation, and a separate quaternion accumulation helper.

## Spelling that fixed it

Unsolved. The inlining cost and the scalar wrapper's return convention may control where the signed weight is held.
