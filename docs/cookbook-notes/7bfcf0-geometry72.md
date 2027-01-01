# 0x7bfcf0 Obj7bfcf0::Function7bfcf0

<!-- tags: wall/register-schedule -->

- Function: 0x7bfcf0 Obj7bfcf0::Function7bfcf0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 345/833 (aligned_matching_bytes)
- Attempts: 1

## What differed

The option initialization and handle cleanup are shorter, with different stack positions for the search data.

## Spellings tried that did not help

Used the shared reference lookup and array with a constructor that activates each package option.

## Spelling that fixed it

Unsolved. The option constructor and array copy may have different inlining boundaries.
