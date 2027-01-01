# 0x3fecb0 Obj3fecb0::Function3fecb0

<!-- tags: wall/inlining -->

- Function: 0x3fecb0 Obj3fecb0::Function3fecb0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 200/226 (aligned_matching_bytes, measured from the saved comparison objects)
- Attempts: 3

## What differed

The size update after construction uses different branches and registers.

## Spellings tried that did not help

Used the shared array append with an aggregate entry and compared placement construction and two compiler versions.

## Spelling that fixed it

Unsolved. The array append may keep a local count until the new element has been constructed.
