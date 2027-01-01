# 0x10cee40 Obj10cee40::Function10cee40

<!-- tags: wall/register-schedule -->

- Function: 0x10cee40 Obj10cee40::Function10cee40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 208/266 (aligned_matching_bytes)
- Attempts: 6

## What differed

At 208/266 the pose base stays in a saved register instead of the parent table owner. Several permutations move.

## Spellings tried that did not help

Used the shared skeleton and quaternion rotation, then passed just the quaternion by value and tested two forms of length extraction.

## Spelling that fixed it

Unsolved. Taking the vector by reference changes scheduling of the cross product and how long each base stays live.
