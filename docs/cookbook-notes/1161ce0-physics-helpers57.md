# 0x1161ce0 Obj1161ce0::Function1161ce0

<!-- tags: wall/register-schedule -->

- Function: 0x1161ce0 Obj1161ce0::Function1161ce0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 596/1060 (aligned_matching_bytes)
- Attempts: 5

## What differed

Best match was 596 of 1060 bytes. The octant comparison aligned but the choice of saved registers and local array lifetime differed.

## Spellings tried that did not help

Tried octant filtering by three sign bits, independent segment cursors, a stack array and a by-value output view.

## Spelling that fixed it

Unsolved. A common group builder with a different array interface may change how the compiler keeps segment and group state alive.
