# 0x5710a0 Obj5710a0::Function5710a0

<!-- tags: wall/register-schedule -->

- Function: 0x5710a0 Obj5710a0::Function5710a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 591/858 (aligned_matching_bytes)
- Attempts: 3

## What differed

The status and index values occupy different frame slots and the callback lifetime changes the release sequence.

## Spellings tried that did not help

Tried shared script values, shared pointer choices, a callback passed by value and by reference, and named status values.

## Spelling that fixed it

Unsolved. The exact types and declaration order of the callback and temporary script values influence local slot allocation.
