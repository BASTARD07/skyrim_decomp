# 0x10d8690 Obj10d8690::Function10d8690

<!-- tags: wall/register-schedule -->

- Function: 0x10d8690 Obj10d8690::Function10d8690
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 232/889 (aligned_matching_bytes)
- Attempts: 2

## What differed

Saving the solver velocities and partitioning the selected entries use different registers and store order.

## Spellings tried that did not help

Compared the descriptor selection loop under both compilers using shared slab allocation and threshold helpers.

## Spelling that fixed it

Unsolved. The original accumulator accessor may expose aliasing between the velocity update and the body time scale.
