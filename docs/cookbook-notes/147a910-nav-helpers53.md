# 0x147a910 Obj147a910::Function147a910

<!-- tags: wall/register-schedule -->

- Function: 0x147a910 Obj147a910::Function147a910
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 405/569 (aligned_matching_bytes)
- Attempts: 6

## What differed

The final error report remains a call and return, and the readiness check keeps the received count in another register.

## Spellings tried that did not help

Tried a shared callback with a transfer result, staged receive counts, a completion helper and a common disconnect path.

## Spelling that fixed it

Unsolved. Control flow around error handling may affect tail-call selection and the lifetime of the progress argument.
