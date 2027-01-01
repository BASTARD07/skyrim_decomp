# 0x999c60 Obj999c60::Function999c60

<!-- tags: construct/loop -->

- Function: 0x999c60 Obj999c60::Function999c60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 88/183 (aligned_matching_bytes, measured from the saved comparison objects)
- Attempts: 3

## What differed

The inlined loop keeps a pointer to the start of each record instead of its identifier.

## Spellings tried that did not help

Tried typed output storage, a handle returned by value and array accessors for both ends.

## Spelling that fixed it

Unsolved. The original iterator may expose a subobject when resolving a handle.
