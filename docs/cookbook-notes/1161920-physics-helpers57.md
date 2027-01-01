# 0x1161920 Obj1161920::Function1161920

<!-- tags: wall/register-schedule -->

- Function: 0x1161920 Obj1161920::Function1161920
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 607/948 (aligned_matching_bytes)
- Attempts: 11

## What differed

Best match was 607 of 948 bytes. The local array and output view used separate stack locations and cleanup differed.

## Spellings tried that did not help

Tried a shared stack array, direction estimates, a separate group count, float profiles and a by-value array view for output.

## Spelling that fixed it

Unsolved. The original may preserve the allocation across the output call without exposing the owning array.
