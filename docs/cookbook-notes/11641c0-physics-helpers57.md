# 0x11641c0 Obj11641c0::Function11641c0

<!-- tags: wall/register-schedule -->

- Function: 0x11641c0 Obj11641c0::Function11641c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 333/1043 (aligned_matching_bytes)
- Attempts: 5

## What differed

At best 333 of 1043 bytes aligned. The frame pointer was omitted, changing stack offsets and the addressing of the paired support arrays.

## Spellings tried that did not help

Tried a shared transform, support arrays, a packed solver state, explicit support differences and a cached seed for filling spare slots.

## Spelling that fixed it

Unsolved. The solver may declare its own temporary storage or have a different arrangement of local vectors.
