# 0x10fef90 Obj10fef90::Function10fef90

<!-- tags: construct/loop -->

- Function: 0x10fef90 Obj10fef90::Function10fef90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 494/1145 (aligned_matching_bytes)
- Attempts: 3

## What differed

The element cleanup runs out of line, changing the registers used by the traversal and output loops.

## Spellings tried that did not help

Tried nested array resizing with a shared element destructor and packed triangle corner succession.

## Spelling that fixed it

Unsolved. The original array template appears to inline both resize and destruction, including the reverse element walk.
