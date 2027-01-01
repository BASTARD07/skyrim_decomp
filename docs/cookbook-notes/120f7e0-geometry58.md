# 0x120f7e0 Obj120f7e0::Function120f7e0

<!-- tags: wall/register-schedule -->

- Function: 0x120f7e0 Obj120f7e0::Function120f7e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 229/625 (aligned_matching_bytes)
- Attempts: 3

## What differed

The helper calls inline, but matrix loads, the acceleration selection and the limiting calculation use different registers.

## Spellings tried that did not help

Tried returning a velocity, filling an output point, then scaling each column component in place.

## Spelling that fixed it

Unsolved. The vector operators likely preserve different intermediate values through the second rotation call.
