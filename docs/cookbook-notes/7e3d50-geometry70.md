# 0x7e3d50 Obj7e3d50::Obj7e3d50

<!-- tags: wall/register-schedule -->

- Function: 0x7e3d50 Obj7e3d50::Obj7e3d50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 688/825 (aligned_matching_bytes)
- Attempts: 6

## What differed

The base form comparison uses an existing zero register where the expected operation uses an immediate zero.

## Spellings tried that did not help

Used a real derived constructor, explicit point initializers, a shared actor cast and a flag setter.

## Spelling that fixed it

Unsolved. The optimizer may see a different lifetime for the zero used by the initializers and the optional caster.
