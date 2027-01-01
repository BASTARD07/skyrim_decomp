# 0xe823a0 Obje823a0::Functione823a0

<!-- tags: construct/loop -->

- Function: 0xe823a0 Obje823a0::Functione823a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 658/747 (aligned_matching_bytes)
- Attempts: 4

## What differed

The size and distance checks agreed. In the replacement loop the page table survived the growth check and was only loaded again on the slow path.

## Spellings tried that did not help

Reused the 64-point pages and append call. Compared an inline replacement, a helper and a fresh page lookup after growth.

## Spelling that fixed it

Unsolved. The merged control path may expect both the count and page table to be loaded after growth. Recomputing the page as well changed the size.
