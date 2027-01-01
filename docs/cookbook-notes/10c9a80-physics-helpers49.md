# 0x10c9a80 Obj10c9a80::Function10c9a80

<!-- tags: wall/register-schedule -->

- Function: 0x10c9a80 Obj10c9a80::Function10c9a80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 56/83 (aligned_matching_bytes)
- Attempts: 5

## What differed

The shared point multiplication reproduces the size. Its scale takes the register used by the first coordinate in the target.

## Spellings tried that did not help

Tried the shared collision box accessor with a constructed point, two scale operators, lane extraction and scalar SIMD multiplies.

## Spelling that fixed it

Unsolved. A conversion from a vector into a point may finish before a second operator applies the scale.
