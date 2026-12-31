# 0xd248c0 Objd248c0::Functiond248c0

<!-- tags: wall/register-schedule -->

- Function: 0xd248c0 Objd248c0::Functiond248c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 422/541 (aligned_matching_bytes)
- Attempts: 9

## What differed

Copying the version aligned the reserved name checks. The release paths keep extra null tests and the lookup result uses a different register.

## Spellings tried that did not help

Tried a shared collected pointer, separate lookups for folded and exact names, a version snapshot and a top frame helper.

## Spelling that fixed it

Unsolved. The ownership transfer between frames and the split between an empty stack and a null top frame may affect lifetime analysis.
