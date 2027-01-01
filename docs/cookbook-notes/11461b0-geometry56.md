# 0x11461b0 Obj11461b0::Function11461b0

<!-- tags: wall/register-schedule -->

- Function: 0x11461b0 Obj11461b0::Function11461b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 247/729 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best version matched 247 of 729 bytes. The iterator setup was close, but two vertex positions stayed live over the angle checks.

## Spellings tried that did not help

Tried shared mesh iterators, packed corner selectors, pointer arrays, cross-product order and fast floating point.

## Spelling that fixed it

Unsolved. The original geometry helper may take references through a different position type or alias a local scalar output.
