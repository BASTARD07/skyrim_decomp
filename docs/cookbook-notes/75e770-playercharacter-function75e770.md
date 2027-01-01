# 0x75e770 PlayerCharacter::Function75e770

<!-- tags: method/diagnostic -->

- Function: 0x75e770 PlayerCharacter::Function75e770
- Label: GUESS(low)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 563/661 (aligned_matching_bytes)
- Attempts: 4

## What differed

The two transform listener conversions lost a null check. The saved graph release gained a null check after the reference count change. Keeping a manager pointer local in each source lookup did give the expected cleanup scopes.

## Spellings tried that did not help

- A secondary listener base with a separate conversion helper.
- A static callback taking the player as an argument.
- An explicit nullable listener member and a named reference count result.

## Spelling that fixed it

none
