# 0x14bb2c0 Obj14bb2c0::Function14bb2c0

<!-- tags: construct/loop -->

- Function: 0x14bb2c0 Obj14bb2c0::Function14bb2c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 656/866 (aligned_matching_bytes)
- Attempts: 5

## What differed

The property table and saved limits occupy different local slots, and the locked object branch stays in the main loop.

## Spellings tried that did not help

Tried a timed do loop, a separate property set, early continuation and a named removal decision.

## Spelling that fixed it

Unsolved. The script property container may have a larger layout or a different cleanup scope.
