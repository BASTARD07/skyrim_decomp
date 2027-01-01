# 0x43f2b0 Obj43f2b0::Function43f2b0

<!-- tags: wall/inlining -->

- Function: 0x43f2b0 Obj43f2b0::Function43f2b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 482/895 (aligned_matching_bytes)
- Attempts: 2

## What differed

Loop registers, the two detail-selection paths and the saved memory-context locations differ.

## Spellings tried that did not help

Used the shared memory scope and level selector, then separated near and far selection and reordered the vector sum.

## Spelling that fixed it

Unsolved. The compiler may be factoring the common selector and keeping the vector distance live across the cutoff test.
