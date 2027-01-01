# 0x1115300 Obj1115300::Function1115300

<!-- tags: wall/inlining -->

- Function: 0x1115300 Obj1115300::Function1115300
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 57/131 (aligned_matching_bytes)
- Attempts: 6

## What differed

The indexed reduction matched 57 of 131 bytes but used scalar maximum instructions instead of comparisons and branches.

## Spellings tried that did not help

Packed absolute coordinates with a zero lane, then tested an indexed reduction, scalar selections and reference maxima under VC14.

## Spelling that fixed it

Unsolved. The original may preserve the packed value in memory by passing its components by reference across the reduction.
