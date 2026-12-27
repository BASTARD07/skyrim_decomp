# 0x1a2050 TES::ContainsPosition

<!-- tags: wall/control-flow -->

- Function: 0x1a2050 TES::ContainsPosition
- Label: GUESS(low)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 88/164 (aligned_matching_bytes)
- Attempts: 4

## What differed

The coordinate conversion from 0x1a18a0 agrees locally. The interior fast path shares its successful return with the end of the function, and the second lower bound is loaded late.

## Spellings tried that did not help

Tried an early return, a negated range test, a result flag and named upper bounds.

## Spelling that fixed it

Unsolved. Check whether the two bounds are constructed together before the position test.
