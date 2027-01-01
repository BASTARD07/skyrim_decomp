# 0x74a530 PlayerCharacter::Function74a530

<!-- tags: method/diagnostic -->

- Function: 0x74a530 PlayerCharacter::Function74a530
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 303/409 (aligned_matching_bytes)
- Attempts: 7

## What differed

Component updates fixed the camera offset, but the heading and pitch matrices exchange stack slots. The final column copy and call shape still differ. The result of matrix multiplication may be consumed through an inlined column accessor with a different temporary lifetime.

## Spellings tried that did not help

- Compared matrices declared together and separately, a returned pitch matrix, a named product and a column output reference.
- Changed the three position components individually and used the fast floating-point recipe.

## Spelling that fixed it

none
