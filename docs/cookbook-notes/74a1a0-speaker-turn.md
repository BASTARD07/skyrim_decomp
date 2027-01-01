# 0x74a1a0 PlayerCharacter::Function74a1a0

<!-- tags: method/diagnostic -->

- Function: 0x74a1a0 PlayerCharacter::Function74a1a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 366/425 (aligned_matching_bytes)
- Attempts: 1

## What differed

The camera cases agree. The progress helper reuses the end time and the clamp returns in a different register. The end time may be calculated by separate inlined time conversion helpers.

## Spellings tried that did not help

- Used a separate progress helper and named the end time. Reversed the operands of the sum in the fraction and compared both floating-point modes.
- Tried min and max, direct clamping and a separate positive intermediate.

## Spelling that fixed it

none
