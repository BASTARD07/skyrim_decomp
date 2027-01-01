# 0x1394d40 Obj1394d40::Function1394d40

<!-- tags: wall/register-schedule -->

- Function: 0x1394d40 Obj1394d40::Function1394d40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 194/245 (aligned_matching_bytes)
- Attempts: 4

## What differed

The temporary and result have different lifetimes during setup.

## Spellings tried that did not help

Copied the shared and weak handles and cloned the callback through a temporary, a copy helper, a local and an aggregate.

## Spelling that fixed it

Unsolved. The partially built capture may need distinct cleanup during callback cloning.
