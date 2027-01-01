# 0x1060470 Obj1060470::Function1060470

<!-- tags: wall/register-schedule -->

- Function: 0x1060470 Obj1060470::Function1060470
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 495/517 (aligned_matching_bytes)
- Attempts: 5

## What differed

The lock that clears its state on release gives the right size. Four loads around the two IsEnabled calls still use different registers.

## Spellings tried that did not help

Tried two existing WorldLock implementations, array references, body accessors and overloaded enabled checks.

## Spelling that fixed it

Unsolved. The index and the base address may come from separate array accessors for the type test and enabled test.
