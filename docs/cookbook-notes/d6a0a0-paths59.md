# 0xd6a0a0 Objd6a0a0::Functiond6a0a0

<!-- tags: wall/register-schedule -->

- Function: 0xd6a0a0 Objd6a0a0::Functiond6a0a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 837/869 (aligned_matching_bytes)
- Attempts: 4

## What differed

The best version matched 837 of 869 bytes. Flipping the first exchange moved the first register difference back into the pivot loads.

## Spellings tried that did not help

Tried a shared slice sort with reference comparison state, item copies, a standard swap and both argument orders for the pivot.

## Spelling that fixed it

Unsolved. The entry type may have a custom swap or a different copy operation, affecting the first key extraction and one scan address.
