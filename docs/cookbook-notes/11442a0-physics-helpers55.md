# 0x11442a0 Obj11442a0::Function11442a0

<!-- tags: wall/inlining -->

- Function: 0x11442a0 Obj11442a0::Function11442a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 43/109 (aligned_matching_bytes)
- Attempts: 6

## What differed

The 112-byte candidate matched 43 of 109 bytes. Three column loads stayed separate from the mask operations.

## Spellings tried that did not help

Tried a shared four-column matrix, separate masked column locals and the shared transform type with an explicit translation shuffle.

## Spelling that fixed it

Unsolved. The source vector accessors may fold each load into the expression that clears its last component.
