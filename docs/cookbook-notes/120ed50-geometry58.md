# 0x120ed50 Obj120ed50::Function120ed50

<!-- tags: construct/float -->

- Function: 0x120ed50 Obj120ed50::Function120ed50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 91/887 (aligned_matching_bytes)
- Attempts: 5

## What differed

The general rotation path uses different floating-point registers and spills while multiplying and projecting the two matrices.

## Spellings tried that did not help

Tried a loop product, component helpers, explicit matrix products in both orders and a common output block.

## Spelling that fixed it

Unsolved. The original matrix and point operators likely schedule the nine products and the projection differently.
