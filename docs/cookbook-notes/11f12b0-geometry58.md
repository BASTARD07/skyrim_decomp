# 0x11f12b0 Obj11f12b0::Function11f12b0

<!-- tags: wall/register-schedule -->

- Function: 0x11f12b0 Obj11f12b0::Function11f12b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 642/710 (aligned_matching_bytes)
- Attempts: 5

## What differed

The best version matched 642 of 710 bytes. Both door copies matched but two mesh appends folded the destination calculation into the store.

## Spellings tried that did not help

Tried a shared path, door upcasts on append, explicit construction in the new slot and a helper to copy each range.

## Spelling that fixed it

Unsolved. The actual append helper may pass a destination slot by address across an inline copy operation.
