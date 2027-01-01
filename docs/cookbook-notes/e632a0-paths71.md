# 0xe632a0 Obje632a0::Functione632a0

<!-- tags: construct/loop -->

- Function: 0xe632a0 Obje632a0::Functione632a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 768/901 (aligned_matching_bytes)
- Attempts: 5

## What differed

The loop unrolled four times and the size agreed. The two coordinates of each loaded vertex occupied opposite registers.

## Spellings tried that did not help

Used the shared vertex pages and a sum of two absolute float deltas. Tried copying complete vertices and writing each coordinate separately.

## Spelling that fixed it

Unsolved. Testing for a distance at least as large as the tolerance fixed the branch direction. The coordinate lifetime may depend on the vertex copy operation.
