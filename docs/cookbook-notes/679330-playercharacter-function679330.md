# 0x679330 PlayerCharacter::Function679330

<!-- tags: method/diagnostic -->

- Function: 0x679330 PlayerCharacter::Function679330
- Label: GUESS(low)
- Outcome: unsolved
- Cause: constant-folding
- Best score: 219/292 (aligned_matching_bytes)
- Attempts: 4

## What differed

The compiler combined the standing check and two allowed postures. A four-bit field and a narrow enum getter produced the same aligned score despite a difference in total length. Changing the handle lookup is unlikely to help with these entry checks.

## Spellings tried that did not help

- Separate predicates on a four-bit field.
- An enum getter with early returns.
- A narrow enum getter with a compound condition.
- A masked predicate with an early return for standing.

## Spelling that fixed it

none
