# 0x778a10 PlayerCharacter::Function778a10

<!-- tags: method/diagnostic -->

- Function: 0x778a10 PlayerCharacter::Function778a10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 220/275 (aligned_matching_bytes)
- Attempts: 4

## What differed

The effect pointer stays live across the creation test. Fast floating point brought the distance calculation closer. Setting the desired strength before the distance calculation and using a local creation result together raised the aligned score from 195 to 220.

## Spellings tried that did not help

- Moving the distance initialisation after creation and using a reference to the effect pointer lowered the score.
- Keeping a reference to the strength field retained the earlier best score.

## Spelling that fixed it

none
