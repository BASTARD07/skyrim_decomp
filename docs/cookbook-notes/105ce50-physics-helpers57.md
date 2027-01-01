# 0x105ce50 Obj105ce50::Function105ce50

<!-- tags: abi/exception -->

- Function: 0x105ce50 Obj105ce50::Function105ce50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 223/641 (aligned_matching_bytes)
- Attempts: 5

## What differed

The body now has the right length, but register saves and scheduling of the rotation products differ. Unwind coverage also failed.

## Spellings tried that did not help

Tried a shared type check, output references with one reusable vector and named doubled quaternion components.

## Spelling that fixed it

Unsolved. The original getter return convention or quaternion conversion helper may change scheduling and stack lifetimes.
