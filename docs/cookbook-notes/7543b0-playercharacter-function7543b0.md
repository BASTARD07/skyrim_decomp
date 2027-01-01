# 0x7543b0 PlayerCharacter::Function7543b0

<!-- tags: method/diagnostic -->

- Function: 0x7543b0 PlayerCharacter::Function7543b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: loop-shape
- Best score: 95/249 (aligned_matching_bytes)
- Attempts: 5

## What differed

An exit flag kept the removal test at the top of the loop. The compiler still saved fewer locals and shared the array count between the two paths after visiting a spell.

## Spellings tried that did not help

- Separate begin and end functions left an extra call.
- Explicit null iterators for an empty array improved the score. Moving the same expressions into a templated visitor left the score unchanged.

## Spelling that fixed it

none
