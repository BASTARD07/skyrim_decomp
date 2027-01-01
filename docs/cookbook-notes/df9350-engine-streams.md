# 0xdf9350 Objdf9350::Functiondf9350

<!-- tags: wall/register-schedule -->

- Function: 0xdf9350 Objdf9350::Functiondf9350
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 507/516 (aligned_matching_bytes)
- Attempts: 5

## What differed

The candidate matches the size and aligns 507 of 516 bytes. Only the handle and ID initialization order still differs.

## Spellings tried that did not help

Tried a shared resource binding, separate handle resolution, a region constructor and a copied resource identifier.

## Spelling that fixed it

Unsolved. The compiler may form the identifier temporary at a different point in the loader call.
