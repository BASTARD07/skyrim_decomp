# 0xe8fe30 Obje8fe30::Functione8fe30

<!-- tags: wall/register-schedule -->

- Function: 0xe8fe30 Obje8fe30::Functione8fe30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 224/683 (aligned_matching_bytes)
- Attempts: 4

## What differed

At 224/683 the saved original entry spills and the row base remains live over selection of an alternate row.

## Spellings tried that did not help

Reused the shared entry record for a chain split, with cached endpoint state, a side helper and individual or copied run fields.

## Spelling that fixed it

Unsolved. The lifetime of the first row and the previous vertex across both side appends appears to determine which record pointer can stay in a register.
