# 0x6af270 PlayerCharacter::Function6af270

<!-- tags: method/diagnostic -->

- Function: 0x6af270 PlayerCharacter::Function6af270
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 403/443 (aligned_matching_bytes)
- Attempts: 7

## What differed

Constructing six named triples, aligning the motion and request objects and assigning the result on both branches recovered the frame size and common cleanup. The incoming slots and the allocation of the player flag and receiver still differ. The trailing space after the motion name might be padding between locals rather than part of the type.

## Spellings tried that did not help

- The request was only sized. Its initialization and use require recovering its members before sharing a draft.
- A separate receiver lookup helper and a reference to the receiver produced the same best score.
- Initialising the result to false before the two checks extended its lifetime.
- The permuter stopped after 481 candidates without improving the starting distance.

## Spelling that fixed it

none
