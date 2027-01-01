# 0x10c6f60 Obj10c6f60::Function10c6f60

<!-- tags: construct/loop -->

- Function: 0x10c6f60 Obj10c6f60::Function10c6f60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 915/974 (aligned_matching_bytes)
- Attempts: 4

## What differed

The mark allocation and first call use a different count register and spill order before the split loop.

## Spellings tried that did not help

Compared explicit and scoped allocation for bone marks and changed the grouping and output array declaration order.

## Spelling that fixed it

Unsolved. The mark buffer constructor likely used a separate allocation count with a shorter lifetime.
