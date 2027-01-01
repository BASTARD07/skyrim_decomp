# 0x116b5f0 Obj116b5f0::Function116b5f0

<!-- tags: wall/register-schedule -->

- Function: 0x116b5f0 Obj116b5f0::Function116b5f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 132/230 (aligned_matching_bytes)
- Attempts: 5

## What differed

The transition logic agrees but extra ownership bookkeeping survives around lookup and release.

## Spellings tried that did not help

Tried transferring the lookup reference to a counted pointer, a typed flag predicate and a single dispatch after a zero crossing.

## Spelling that fixed it

Unsolved. The original lookup result may have transferred ownership without exposing a second counted pointer.
