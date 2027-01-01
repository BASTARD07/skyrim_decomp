# 0x10e6b70 Obj10e6b70::Function10e6b70

<!-- tags: abi/exception -->

- Function: 0x10e6b70 Obj10e6b70::Function10e6b70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 524/668 (aligned_matching_bytes)
- Attempts: 7

## What differed

The best candidate has the correct length and plane computation, but different vertex stack slots and normalization registers. Unwind coverage also failed.

## Spellings tried that did not help

Tried both compiler versions, a signed wide counter and typed vertex gathers before the cross product.

## Spelling that fixed it

Unsolved. The original point gather and normalization helpers may give the compiler a different order for temporary lifetimes.
