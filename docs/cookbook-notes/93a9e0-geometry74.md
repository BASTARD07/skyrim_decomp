# 0x93a9e0 Obj93a9e0::Function93a9e0

<!-- tags: wall/inlining -->

- Function: 0x93a9e0 Obj93a9e0::Function93a9e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 590/854 (aligned_matching_bytes)
- Attempts: 5

## What differed

The pivot address is saved differently, changing the frame, inner comparison storage and branches back to the partition scan.

## Spellings tried that did not help

Tried a shared handle comparator, a pivot reference, indexed pivot access and two outer partition loops.

## Spelling that fixed it

Unsolved. The original array accessor likely let the optimizer keep both the initial base pointer and a scaled index throughout the partition.
