# 0xd3ddb0 Objd3ddb0::Objd3ddb0

<!-- tags: wall/inlining -->

- Function: 0xd3ddb0 Objd3ddb0::Objd3ddb0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 341/649 (aligned_matching_bytes)
- Attempts: 3

## What differed

The fallback level search and virtual dispatch blocks appear in a different order with shorter branch distances.

## Spellings tried that did not help

Reconstructed a native constructor with level lookup, a character handle and a shared reference to the queued work.

## Spelling that fixed it

Unsolved. The original helper for reading a level flag may have been inlined at a different boundary.
