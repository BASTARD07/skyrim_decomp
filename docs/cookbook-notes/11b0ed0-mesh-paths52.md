# 0x11b0ed0 Scaleform::HeapPT::AllocLite::Free

<!-- tags: wall/register-schedule -->

- Function: 0x11b0ed0 Scaleform::HeapPT::AllocLite::Free
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 391/395 (aligned_matching_bytes)
- Attempts: 6

## What differed

At 391/395 only the address calculation after the lower lookup differs. The base and index trade places.

## Spellings tried that did not help

Used the shared address and size trees. The merge helper reads the freed node's size and segment and passes the joined run to pushNode.

## Spelling that fixed it

Unsolved. Changing pointer to integer addition has no effect. Computing the end earlier moves the instruction before the first lookup.
