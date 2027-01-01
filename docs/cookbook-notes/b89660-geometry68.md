# 0xb89660 Objb89660::Functionb89660

<!-- tags: wall/register-schedule -->

- Function: 0xb89660 Objb89660::Functionb89660
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 1557/1605 (aligned_matching_bytes)
- Attempts: 6

## What differed

The size and second conversion agreed. The fixed slot still scheduled the sign shuffles and root step differently, and slot offsets added in reverse.

## Spellings tried that did not help

Reused SetFromAxes from FreeFunction_c16d70.cpp, wrote separate unit columns and advanced the cursor from the fixed slot.

## Spelling that fixed it

Unsolved. Independent identity column stores let the optimizer reuse the middle column. Its value lifetime may still differ from the original inlined fixed initializer.
