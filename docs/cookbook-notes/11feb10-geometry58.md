# 0x11feb10 Obj11feb10::Function11feb10

<!-- tags: wall/register-schedule -->

- Function: 0x11feb10 Obj11feb10::Function11feb10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 111/709 (aligned_matching_bytes)
- Attempts: 6

## What differed

The first loads of the output origin and register assignments differed. Caching the count with a whole-point copy also led to vectorization.

## Spellings tried that did not help

Tried the shared avoidance nodes with per-axis projection, explicit normalization and both live and cached node counts.

## Spelling that fixed it

Unsolved. Copies through the shared plain point type may produce a different alias analysis than a point with member operators.
