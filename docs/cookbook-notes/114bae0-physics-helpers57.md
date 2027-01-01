# 0x114bae0 Obj114bae0::Function114bae0

<!-- tags: construct/loop -->

- Function: 0x114bae0 Obj114bae0::Function114bae0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 511/1054 (aligned_matching_bytes)
- Attempts: 5

## What differed

The best version matched 511 of 1054 bytes. The outer loop used different saved registers for the current edge, face and mesh.

## Spellings tried that did not help

Tried a mesh query collector, two packed edge representations, cached corner indices and both floating point profiles.

## Spelling that fixed it

Unsolved. The source may keep a typed edge iterator live across the query and split calls.
