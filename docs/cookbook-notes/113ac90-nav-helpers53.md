# 0x113ac90 Obj113ac90::Function113ac90

<!-- tags: construct/loop -->

- Function: 0x113ac90 Obj113ac90::Function113ac90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 222/695 (aligned_matching_bytes)
- Attempts: 6

## What differed

The axis loop walks from the ray arrays instead of indexing the stack corners. The frame grows and spills more pointers.

## Spellings tried that did not help

Tried a four-ray bundle, a stop test on the next link, packed bounds, separate axes and grouped intervals.

## Spelling that fixed it

Unsolved. Layout and lifetime of the four temporary axis arrays may control which pointer anchors the loop.
