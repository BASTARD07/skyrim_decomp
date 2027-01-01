# 0x10ec3b0 Obj10ec3b0::Function10ec3b0

<!-- tags: wall/register-schedule -->

- Function: 0x10ec3b0 Obj10ec3b0::Function10ec3b0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 115/115 (aligned_matching_bytes)
- Attempts: 2

## What differed

The explicit shuffle kept the original vector in a register instead of reloading it before scaling.

## Spellings tried that did not help

Tried a shared strided sphere fit with a shuffled radius update and with direct assignment to the fourth lane.

## Spelling that fixed it

Read the radius through the shared subscript accessor, then assign the new radius directly into the fourth vector lane before scaling the center.
