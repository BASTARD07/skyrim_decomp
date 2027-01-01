# 0x1fa0b0 Obj1fa0b0::Function1fa0b0

<!-- tags: wall/register-schedule -->

- Function: 0x1fa0b0 Obj1fa0b0::Function1fa0b0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 824/824 (aligned_matching_bytes)
- Attempts: 5

## What differed

The best failing draft spilled the new bucket across insertion and reloaded the pointer afterward.

## Spellings tried that did not help

Explicit float initialization and ordering the cell coordinate conversions did not prevent the spill across insertion.

## Spelling that fixed it

Insert a copy of the bucket pointer through a by-value table helper so insertion cannot overwrite the caller's local pointer.
