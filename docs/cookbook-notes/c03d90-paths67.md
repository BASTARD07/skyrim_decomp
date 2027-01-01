# 0xc03d90 Objc03d90::Functionc03d90

<!-- tags: wall/register-schedule -->

- Function: 0xc03d90 Objc03d90::Functionc03d90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 506/1118 (aligned_matching_bytes)
- Attempts: 6

## What differed

The packed key read and counter update were close. The short search saved different indices and the following erase moved its two cursors separately.

## Spellings tried that did not help

Canceled broad phase pairs with direct matching below the threshold and a count and index map for large inputs.

## Spelling that fixed it

Unsolved. A dedicated byte copy with a variable spacing may enable one advancing destination pointer. A pointer-sized search index changed both loops.
