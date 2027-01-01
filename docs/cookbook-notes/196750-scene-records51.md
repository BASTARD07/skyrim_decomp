# 0x196750 Obj196750::Function196750

<!-- tags: wall/register-schedule -->

- Function: 0x196750 Obj196750::Function196750
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 245/289 (aligned_matching_bytes)
- Attempts: 4

## What differed

The first lock and pending item trade stack slots, with padding after the last release call.

## Spellings tried that did not help

Tried a shared smart pointer, a dedicated atomic owner and a typed virtual release, with both scoped and inline queue reads.

## Spelling that fixed it

Unsolved. Exception cleanup and first lock lifetime may differ from the source.
