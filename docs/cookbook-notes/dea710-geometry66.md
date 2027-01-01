# 0xdea710 Objdea710::Functiondea710

<!-- tags: wall/register-schedule -->

- Function: 0xdea710 Objdea710::Functiondea710
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 483/664 (aligned_matching_bytes)
- Attempts: 6

## What differed

At 483 aligned bytes the first two fields still used separate zero stores, and the shared fixed-key lookup combined the upper bytes in another order.

## Spellings tried that did not help

Combined the shared cached lookup with a lock, an owning handle and signed array construction from the unsigned counter count.

## Spelling that fixed it

Unsolved. Default construction of the capacity policy retained the size test. Initializing the whole array base changed the storage and register choices.
