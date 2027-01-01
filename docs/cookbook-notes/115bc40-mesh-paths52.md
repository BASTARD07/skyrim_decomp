# 0x115bc40 Obj115bc40::Function115bc40

<!-- tags: wall/register-schedule -->

- Function: 0x115bc40 Obj115bc40::Function115bc40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 157/213 (aligned_matching_bytes)
- Attempts: 6

## What differed

The snapshots recover both vector saves. Two input vectors still exchange registers and the second transpose restores one register earlier.

## Spellings tried that did not help

Transposed pairs of packed vectors using a member helper, four value arguments, and snapshots of each column before writing.

## Spelling that fixed it

Unsolved. The time at which the last of the four rows becomes live constrains the allocation of both middle rows.
