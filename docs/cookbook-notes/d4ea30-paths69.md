# 0xd4ea30 Objd4ea30::Functiond4ea30

<!-- tags: wall/register-schedule -->

- Function: 0xd4ea30 Objd4ea30::Functiond4ea30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 498/622 (aligned_matching_bytes)
- Attempts: 5

## What differed

The owner and resource occupy opposite saved registers, and the loader arguments are scheduled differently.

## Spellings tried that did not help

Compared directory selection, base conversion, two list traversals and a helper for retiring jobs.

## Spelling that fixed it

Unsolved. The lifetime of the dispatch state and the original list traversal may influence register allocation.
