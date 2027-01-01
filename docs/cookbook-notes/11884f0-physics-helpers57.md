# 0x11884f0 Obj11884f0::Function11884f0

<!-- tags: wall/register-schedule -->

- Function: 0x11884f0 Obj11884f0::Function11884f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 567/676 (aligned_matching_bytes)
- Attempts: 6

## What differed

The first matrix assignment feeds the next multiply directly from registers while the reference reloads the stored rows.

## Spellings tried that did not help

Tried a named matrix constructor, explicit multiply temporaries and a shared affine matrix for the fallback.

## Spelling that fixed it

Unsolved. The matrix copy or append helpers likely exposed a different alias relationship to the optimizer.
