# 0x110ac40 Obj110ac40::Function110ac40

<!-- tags: wall/register-schedule -->

- Function: 0x110ac40 Obj110ac40::Function110ac40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 650/661 (aligned_matching_bytes)
- Attempts: 5

## What differed

The function length agrees but the saved instance pointer uses a different register during the atom walk.

## Spellings tried that did not help

Tried a copied constraint input, ordered buffer cleanup and both member and free callback declarations.

## Spelling that fixed it

Unsolved. The optimizer may have kept the instance live across the child traversal in a different register.
