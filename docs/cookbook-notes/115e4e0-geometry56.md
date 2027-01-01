# 0x115e4e0 Obj115e4e0::Function115e4e0

<!-- tags: wall/register-schedule -->

- Function: 0x115e4e0 Obj115e4e0::Function115e4e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 426/662 (aligned_matching_bytes)
- Attempts: 6

## What differed

The leaf cases largely agree, but packing the parent and initializing both children changes the second half.

## Spellings tried that did not help

Tried separate leaf cases, scoped split data and child buffers, and a shared mask for both recursive calls.

## Spelling that fixed it

Unsolved. A separate branch node constructor or different child initialization order might explain the temporary storage.
