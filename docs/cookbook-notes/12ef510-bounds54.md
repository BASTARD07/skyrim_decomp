# 0x12ef510 Obj12ef510::Function12ef510

<!-- tags: wall/register-schedule -->

- Function: 0x12ef510 Obj12ef510::Function12ef510
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 199/587 (aligned_matching_bytes)
- Attempts: 5

## What differed

The compiler calls the heap vector destructor separately, changing the register set and temporary locations.

## Spellings tried that did not help

Tried the shared fixed vector, a direct vector with inline storage and both named and temporary service operations.

## Spelling that fixed it

Unsolved. The optimizer stops inlining during the cleanup of the fixed list.
