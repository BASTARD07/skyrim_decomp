# 0x60bd20 Obj60bd20::Function60bd20

<!-- tags: wall/register-schedule -->

- Function: 0x60bd20 Obj60bd20::Function60bd20
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 972/972 (aligned_matching_bytes)
- Attempts: 5

## What differed

With external empty text, the compiler cached the fallback address between the two field copies.

## Spellings tried that did not help

Tried external empty text, an array reference before allocation, and a const path accessor.

## Spelling that fixed it

Used a const path accessor, a reference to the pending array and a getter with the verified empty string after the extern form failed.
