# 0x1077590 Obj1077590::Function1077590

<!-- tags: wall/register-schedule -->

- Function: 0x1077590 Obj1077590::Function1077590
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 201/567 (aligned_matching_bytes)
- Attempts: 4

## What differed

The hinge path computes its dot product early, keeps two more vectors across calls, and changes the frame size.

## Spellings tried that did not help

Tried quaternion products by value and by reference, separate scalar and vector results, and two widths for bone indices.

## Spelling that fixed it

Unsolved. The order of the cross and dot product helpers and the return type of the bone lookup may affect register lifetimes.
