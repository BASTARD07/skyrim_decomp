# 0x75bd70 PlayerCharacter::Function75bd70

<!-- tags: method/diagnostic -->

- Function: 0x75bd70 PlayerCharacter::Function75bd70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 291/503 (aligned_matching_bytes)
- Attempts: 8

## What differed

Indexed removal reduced the excess size substantially. The search still advances an extra pointer offset, and the live missing index and saved registers differ. The item comparison may be wrapped in a search predicate with its own saved state.

## Spellings tried that did not help

- Switched the counted and uncounted paths, replaced iterator removal with indexed tail replacement and used the shared array search.
- Compared signed and unsigned missing indices, a conditional update of the found index, and an explicit early exit.

## Spelling that fixed it

none
