# 0x120f240 Obj120f240::Function120f240

<!-- tags: wall/register-schedule -->

- Function: 0x120f240 Obj120f240::Function120f240
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 149/848 (aligned_matching_bytes)
- Attempts: 3

## What differed

The two normalizations inline, but the frame components and transpose are packed and copied differently before multiplication.

## Spellings tried that did not help

Tried returning a normalized right vector, writing it through a reference and separating normalization from the cross product.

## Spelling that fixed it

Unsolved. The source probably used distinct matrix construction and transpose helpers with different temporary lifetimes.
