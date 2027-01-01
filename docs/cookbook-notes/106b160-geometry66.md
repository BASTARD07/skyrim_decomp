# 0x106b160 Obj106b160::Function106b160

<!-- tags: wall/inlining -->

- Function: 0x106b160 Obj106b160::Function106b160
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 208/998 (aligned_matching_bytes)
- Attempts: 3

## What differed

The flag tests fold into masks and the inverse transform and tolerance tests use different scalar operations.

## Spellings tried that did not help

Compared precise and fast floating point, scalar absolute values and two widths for the flag helper.

## Spelling that fixed it

Unsolved. The original flag wrapper and matrix helpers may have exposed a different order of component operations.
