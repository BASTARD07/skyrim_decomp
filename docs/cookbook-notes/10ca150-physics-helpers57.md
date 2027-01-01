# 0x10ca150 Obj10ca150::Function10ca150

<!-- tags: wall/register-schedule -->

- Function: 0x10ca150 Obj10ca150::Function10ca150
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 137/703 (aligned_matching_bytes)
- Attempts: 3

## What differed

The two normalization paths use extra vector registers and a larger stack frame. The range and half constants also lacked bindings.

## Spellings tried that did not help

Tested explicit horizontal projection with the Havok compiler and both standard and fast floating point on the newer compiler.

## Spelling that fixed it

Unsolved. The vector helpers may have been inlined with different by-reference parameters and scalar conversions.
