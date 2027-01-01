# 0xe83cf0 Obje83cf0::Functione83cf0

<!-- tags: construct/loop -->

- Function: 0xe83cf0 Obje83cf0::Functione83cf0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 435/1085 (aligned_matching_bytes)
- Attempts: 6

## What differed

The start and continuation loops expanded. The compiler kept the shape pointer across the loop, moving the path index to the stack.

## Spellings tried that did not help

Compared joining with an early continue, a segment helper and a chain of points in 64-element pages.

## Spelling that fixed it

Unsolved. Passing the output and open flag through the segment helper may keep those arguments live when the input chain is empty.
