# 0x13e18c0 Obj13e18c0::Function13e18c0

<!-- tags: construct/loop -->

- Function: 0x13e18c0 Obj13e18c0::Function13e18c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 262/558 (aligned_matching_bytes)
- Attempts: 6

## What differed

The loop starts earlier and saves fewer values on the stack before parsing each line.

## Spellings tried that did not help

Tried a vector with inline entries, shared text ordering, trimmed views and separate or combined failure exits.

## Spelling that fixed it

Unsolved. A different cursor abstraction and call boundary may explain the extra branch after each inserted entry.
