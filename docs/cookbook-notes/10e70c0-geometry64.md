# 0x10e70c0 Obj10e70c0::Function10e70c0

<!-- tags: construct/loop -->

- Function: 0x10e70c0 Obj10e70c0::Function10e70c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 440/919 (aligned_matching_bytes)
- Attempts: 2

## What differed

Record initialization and index expansion differ in their loop shapes and register use.

## Spellings tried that did not help

Tried shared transform and plane helpers, tree placement construction and an allocator-aware cleanup helper.

## Spelling that fixed it

Unsolved. The original growth helper may construct new records before publishing the updated array size.
