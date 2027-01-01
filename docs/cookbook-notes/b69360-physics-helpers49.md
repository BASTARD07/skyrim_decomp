# 0xb69360 Objb69360::Functionb69360

<!-- tags: wall/register-schedule -->

- Function: 0xb69360 Objb69360::Functionb69360
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 56/80 (aligned_matching_bytes)
- Attempts: 4

## What differed

The diagonal helper matches the complete arithmetic tail but the load of one is still scheduled after the vector maximum.

## Spellings tried that did not help

Tried a shared box motion and inertia matrix, scalar divisions before the stores, explicit scalar SIMD, and a diagonal setter.

## Spelling that fixed it

Unsolved. Only the independent setup operations differ. The lane accessor and the numerator's representation may affect instruction scheduling.
