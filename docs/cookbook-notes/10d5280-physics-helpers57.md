# 0x10d5280 Obj10d5280::Function10d5280

<!-- tags: wall/register-schedule -->

- Function: 0x10d5280 Obj10d5280::Function10d5280
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 610/618 (aligned_matching_bytes)
- Attempts: 5

## What differed

All but eight aligned bytes agree. The closing timer event increments its existing cursor instead of computing a new pointer in a separate register.

## Spellings tried that did not help

Used a bottom-tested sector index, fast floating point and both explicit and scoped monitoring.

## Spelling that fixed it

Unsolved. The timer stream inline helper may have kept the current entry alive while advancing to the next one.
