# 0x11262c0 Obj11262c0::Function11262c0

<!-- tags: wall/register-schedule -->

- Function: 0x11262c0 Obj11262c0::Function11262c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 339/1076 (aligned_matching_bytes)
- Attempts: 3

## What differed

The inverse transform saves an additional vector register and the hit reset and collector slots use a different frame.

## Spellings tried that did not help

Compared cached shape pointers, corrected the world hit body offset and tried per-body hit construction.

## Spelling that fixed it

Unsolved. The initial layout placed the body pointer too early. The retained corrected version has a larger frame and a lower score.
