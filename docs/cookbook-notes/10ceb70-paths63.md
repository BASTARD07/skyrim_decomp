# 0x10ceb70 Obj10ceb70::Function10ceb70

<!-- tags: wall/register-schedule -->

- Function: 0x10ceb70 Obj10ceb70::Function10ceb70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 486/713 (aligned_matching_bytes)
- Attempts: 6

## What differed

The relative quaternion product uses different registers and interleaves pose indexing with its vector operations.

## Spellings tried that did not help

Compared shared mapping helpers, both compiler generations, scalar zero construction and ordered end rotations.

## Spelling that fixed it

Unsolved. The two pose pointers compete with the signed end indices for registers. The original quaternion helper boundaries remain unknown.
