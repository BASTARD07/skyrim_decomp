# 0x7bcf70 Obj7bcf70::Function7bcf70

<!-- tags: wall/register-schedule -->

- Function: 0x7bcf70 Obj7bcf70::Function7bcf70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 366/825 (aligned_matching_bytes)
- Attempts: 3

## What differed

The traversal keeps the waypoint count and temporary handles in different locations, changing the cleanup paths.

## Spellings tried that did not help

Compared returning a counted waypoint with resolving it through an output reference and a separate handle accessor.

## Spelling that fixed it

Unsolved. The original handle lookup may combine temporary construction and reference transfer in a different inline helper.
