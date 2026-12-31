# 0xd09ef0 Objd09ef0::Functiond09ef0

<!-- tags: wall/register-schedule -->

- Function: 0xd09ef0 Objd09ef0::Functiond09ef0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 353/567 (aligned_matching_bytes)
- Attempts: 6

## What differed

The chain search keeps the table alive across the comparison and the insertion path merges two checks.

## Spellings tried that did not help

Tested separate buffer and node acquisition, a shared fallback, and a by-value insertion wrapper for the two fragments.

## Spelling that fixed it

Unsolved. The comparison declaration affects alias analysis and the lifetime of the node passed into the set.
