# 0x12100d0 Obj12100d0::Function12100d0

<!-- tags: wall/register-schedule -->

- Function: 0x12100d0 Obj12100d0::Function12100d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 193/423 (aligned_matching_bytes)
- Attempts: 5

## What differed

The compiler keeps the radius and quadratic terms in different registers and changes the final speed clamps.

## Spellings tried that did not help

Computed a signed curvature radius and solved for the elapsed time. Compared both orders of the bounds, conditional expressions and a separate quadratic solver.

## Spelling that fixed it

Unsolved. The original may calculate the speed and time together as a vector or a pair of outputs.
