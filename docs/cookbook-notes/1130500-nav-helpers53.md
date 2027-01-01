# 0x1130500 Obj1130500::Function1130500

<!-- tags: wall/register-schedule -->

- Function: 0x1130500 Obj1130500::Function1130500
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 387/790 (aligned_matching_bytes)
- Attempts: 6

## What differed

The fallback midpoint remains live in a different register and the initial saves differ despite similar axis selection.

## Spellings tried that did not help

Tried a midpoint split, 32-bit lane selection, shared empty bounds and separate half widths.

## Spelling that fixed it

Unsolved. The count and split position may have different scopes around the fallback.
