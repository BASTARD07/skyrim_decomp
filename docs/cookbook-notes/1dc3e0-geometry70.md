# 0x1dc3e0 Obj1dc3e0::Function1dc3e0

<!-- tags: wall/inlining -->

- Function: 0x1dc3e0 Obj1dc3e0::Function1dc3e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 182/207 (aligned_matching_bytes)
- Attempts: 4

## What differed

The final array store folds the slot calculation into the write instead of forming a separate address.

## Spellings tried that did not help

Compared direct assignment and placement construction of pointer and record elements with empty-first iteration.

## Spelling that fixed it

Unsolved. The original element may have a nontrivial copy constructor or a separate slot accessor.
