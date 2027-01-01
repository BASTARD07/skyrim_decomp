# 0x116bbf0 Obj116bbf0::Function116bbf0

<!-- tags: wall/register-schedule -->

- Function: 0x116bbf0 Obj116bbf0::Function116bbf0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 247/724 (aligned_matching_bytes)
- Attempts: 3

## What differed

The reverse scan uses a different sentinel and register assignment, and the menu reference is reloaded during cleanup.

## Spellings tried that did not help

Tried a standard reverse iterator and a backward walk from the shared end position with explicit and scoped locking.

## Spelling that fixed it

Unsolved. The original may use a dedicated reverse iterator and a shorter lived lookup result.
