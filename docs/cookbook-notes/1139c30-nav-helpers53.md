# 0x1139c30 Obj1139c30::Function1139c30

<!-- tags: wall/register-schedule -->

- Function: 0x1139c30 Obj1139c30::Function1139c30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 617/717 (aligned_matching_bytes)
- Attempts: 4

## What differed

The vector saves and fraction load have different order even at the same function size.

## Spellings tried that did not help

Tried upper corner first, earlier fraction initialization, a world-space corner helper and reversed slab distance order.

## Spelling that fixed it

Unsolved. The lifetime of the lower corner may interact with the live fraction during traversal.
