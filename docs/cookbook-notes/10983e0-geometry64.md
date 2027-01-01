# 0x10983e0 Obj10983e0::Function10983e0

<!-- tags: wall/register-schedule -->

- Function: 0x10983e0 Obj10983e0::Function10983e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 367/805 (aligned_matching_bytes)
- Attempts: 3

## What differed

Temporary pointer cleanup and identity initialization differ, including the use of vector constants.

## Spellings tried that did not help

Compared a shared phantom base, direct and loop-based identity setup and a smaller world lock guard.

## Spelling that fixed it

Unsolved. The original proxy may have used a different smart pointer constructor and an out-of-line transform initializer.
