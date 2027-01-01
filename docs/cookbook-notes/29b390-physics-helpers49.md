# 0x29b390 Obj29b390::Function29b390

<!-- tags: wall/register-schedule -->

- Function: 0x29b390 Obj29b390::Function29b390
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 173/285 (aligned_matching_bytes, measured from the saved comparison objects)
- Attempts: 4

## What differed

Temporary storage differs, and the copy path omits a link clear immediately overwritten by the copy.

## Spellings tried that did not help

Used a typed key, a value parameter, the shared table declaration and a loop that starts at the first occupied slot.

## Spelling that fixed it

Unsolved. The original table may end the old entry lifetime separately from copying its successor.
