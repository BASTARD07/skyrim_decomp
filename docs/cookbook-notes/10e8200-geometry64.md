# 0x10e8200 Obj10e8200::Function10e8200

<!-- tags: construct/loop -->

- Function: 0x10e8200 Obj10e8200::Function10e8200
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 157/886 (aligned_matching_bytes)
- Attempts: 4

## What differed

The compiler keeps the second storage loop scalar instead of summing groups of eight pieces.

## Spellings tried that did not help

Compared both compilers, integer storage calculations and separate accumulation of each piece array.

## Spelling that fixed it

Unsolved. The original array accessor or reduction expression may have allowed automatic vectorization.
