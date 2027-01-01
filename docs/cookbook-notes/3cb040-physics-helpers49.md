# 0x3cb040 Obj3cb040::Function3cb040

<!-- tags: wall/inlining -->

- Function: 0x3cb040 Obj3cb040::Function3cb040
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 194/282 (aligned_matching_bytes, measured from the saved comparison objects)
- Attempts: 4

## What differed

The mesh branch jumps to the shared exit, and the recursive path uses different registers.

## Spellings tried that did not help

Compared nested traversal, an early mesh return, a guarded joint loop and a local child pointer.

## Spelling that fixed it

Unsolved. A separate traversal helper may account for the original arrangement of exits.
