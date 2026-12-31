# 0x6c4960 Actor::GetRegenRate6c4960

<!-- tags: wall/register-schedule -->

- Function: 0x6c4960 Actor::GetRegenRate6c4960
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 675/675 (aligned_matching_bytes)
- Attempts: 7

## What differed

The same size still left initial values scheduled differently and the player comparison reversed.

## Spellings tried that did not help

Both FP modes, swapped scaling terms and several placements of the combat multiplier.

## Spelling that fixed it

Use fast FP, keep the base before querying the class, test flags by bit index and declare the multiplier after the two amounts.
