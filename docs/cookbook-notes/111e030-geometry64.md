# 0x111e030 Obj111e030::Function111e030

<!-- tags: construct/loop -->

- Function: 0x111e030 Obj111e030::Function111e030
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 1052/1216 (aligned_matching_bytes)
- Attempts: 7

## What differed

At 1052/1216 the loop loaded the sign mask ahead of the third point and chose different bases for indexed access.

## Spellings tried that did not help

Tested precise and fast float comparisons, then normalized and negated each edge before computing the next one.

## Spelling that fixed it

Unsolved. Fast floating point matches the mark tests. The overlap between the three direction lifetimes still shifts the initial subtraction order.
