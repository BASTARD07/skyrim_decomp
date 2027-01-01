# 0xe6af40 Obje6af40::Functione6af40

<!-- tags: wall/inlining -->

- Function: 0xe6af40 Obje6af40::Functione6af40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 222/605 (aligned_matching_bytes)
- Attempts: 4

## What differed

At 222/605 the constructor orders the reference count and palette differently. The header cursor folds into offsets instead of advancing.

## Spellings tried that did not help

Tried a DDS header reader using shared image and heap classes, word or byte cursor arithmetic and conditional channel masks.

## Spelling that fixed it

Unsolved. The pixel fields and palette likely live in a separate image-data base initialized before the final virtual table is installed.
