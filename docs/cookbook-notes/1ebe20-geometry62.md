# 0x1ebe20 Obj1ebe20::Function1ebe20

<!-- tags: wall/register-schedule -->

- Function: 0x1ebe20 Obj1ebe20::Function1ebe20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 236/859 (aligned_matching_bytes)
- Attempts: 3

## What differed

Header fields stay in registers during byte swapping and temporary functor storage differs.

## Spellings tried that did not help

Modeled the heap array variant with explicit capacity growth and compared an indexed walk with a record pointer walk under two pins.

## Spelling that fixed it

Unsolved. The compiler appears to fold the scalar count swaps while allocating shorter-lived temporaries.
