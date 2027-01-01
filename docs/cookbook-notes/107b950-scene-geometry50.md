# 0x107b950 Obj107b950::Function107b950

<!-- tags: wall/register-schedule -->

- Function: 0x107b950 Obj107b950::Function107b950
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 260/285 (aligned_matching_bytes)
- Attempts: 6

## What differed

Best 260/285. Clearing the last lane first removed the scratch store. The quaternion components also load in a different order.

## Spellings tried that did not help

Tried a shared matrix converter with explicit lanes, an aligned position array, and a vector factory.

## Spelling that fixed it

Unsolved. The compiler promotes the position temporary and forwards the zero lane directly.
