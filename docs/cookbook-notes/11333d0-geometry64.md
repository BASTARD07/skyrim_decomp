# 0x11333d0 Obj11333d0::Function11333d0

<!-- tags: construct/loop -->

- Function: 0x11333d0 Obj11333d0::Function11333d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 497/1382 (aligned_matching_bytes)
- Attempts: 4

## What differed

The caller kept a different tree pointer live, based its first leaf pair on the loop index and used a smaller stack.

## Spellings tried that did not help

Built a 16-bit ordering array and split bounds on a 64-range local stack, with indexed and advancing leaf cursors.

## Spelling that fixed it

Unsolved. The pool lookup and the two leaf initialization paths likely share more work across the split in the original.
