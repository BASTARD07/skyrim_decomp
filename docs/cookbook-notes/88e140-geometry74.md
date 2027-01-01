# 0x88e140 Obj88e140::Function88e140

<!-- tags: wall/register-schedule -->

- Function: 0x88e140 Obj88e140::Function88e140
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 545/856 (aligned_matching_bytes)
- Attempts: 3

## What differed

Controller and target handling are close but search temporaries have different frame offsets and goal initialization uses a different load order.

## Spellings tried that did not help

Tried shared combat actor locks, path goal constructors, automatic controller ownership and a saved avoidance margin.

## Spelling that fixed it

Unsolved. The exact path policy types and construction order affect temporary storage and how the avoidance margin stays live.
