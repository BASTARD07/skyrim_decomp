# 0x10718e0 Obj10718e0::Function10718e0

<!-- tags: wall/register-schedule -->

- Function: 0x10718e0 Obj10718e0::Function10718e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 374/477 (aligned_matching_bytes)
- Attempts: 9

## What differed

The full transform gave the expected frame size. Three saves are one slot off and translation shuffles use different temporaries.

## Spellings tried that did not help

Tried a shared quaternion, normalizing the components before setting them, and staging rotation and translation separately.

## Spelling that fixed it

Unsolved. The representation of the translation vector and the lifetime of the rotation result may affect register saves.
