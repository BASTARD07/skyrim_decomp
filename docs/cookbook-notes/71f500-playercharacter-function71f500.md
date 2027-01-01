# 0x71f500 PlayerCharacter::Function71f500

<!-- tags: method/diagnostic -->

- Function: 0x71f500 PlayerCharacter::Function71f500
- Label: GUESS(low)
- Outcome: unsolved
- Cause: prologue-epilogue
- Best score: 523/539 (aligned_matching_bytes)
- Attempts: 6

## What differed

Widening the right hand value into a named integer before fetching its name fixed the conversion order. The two saved registers still occupy different incoming argument slots. The action identifier already occupies the right slot.

## Spellings tried that did not help

- A property constructor alone left the conversion late.
- Naming the flags moved their calculation too early.
- Returning a small wrapper changed the cleanup. A wrapper for the action retained the best score.
- The permuter stopped after 416 candidates with the starting distance unchanged.

## Spelling that fixed it

none
