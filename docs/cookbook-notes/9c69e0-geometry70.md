# 0x9c69e0 Obj9c69e0::Function9c69e0

<!-- tags: wall/register-schedule -->

- Function: 0x9c69e0 Obj9c69e0::Function9c69e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 337/827 (aligned_matching_bytes)
- Attempts: 2

## What differed

The request lookup and removal use extra stack storage, and the two release paths are arranged differently.

## Spellings tried that did not help

Combined shared quest and VM declarations with an intrusive request map and tried separate removal paths for chain tails.

## Spelling that fixed it

Unsolved. The mapped value likely uses an owning entry wrapper that releases its payload when the slot is cleared.
