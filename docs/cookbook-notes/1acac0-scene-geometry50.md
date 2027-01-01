# 0x1acac0 Obj1acac0::Function1acac0

<!-- tags: wall/register-schedule -->

- Function: 0x1acac0 Obj1acac0::Function1acac0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 405/421 (aligned_matching_bytes)
- Attempts: 6

## What differed

Only the order of the saved register and the extra lock pointer on the stack differs.

## Spellings tried that did not help

Used the shared reference, spin lock and array types with a set iterator, a full-width status and a separate collection helper.

## Spelling that fixed it

Unsolved. The original lock guard may be part of a larger scoped object with a different layout.
