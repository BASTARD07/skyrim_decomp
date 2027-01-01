# 0x11621c0 Obj11621c0::Function11621c0

<!-- tags: construct/loop -->

- Function: 0x11621c0 Obj11621c0::Function11621c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 305/446 (aligned_matching_bytes)
- Attempts: 6

## What differed

The inner batch loop nearly agrees, but two spilled counts occupy different stack slots.

## Spellings tried that did not help

Tried shared vector assignment, a typed record stride, moving output pointers and indexed output on both compilers.

## Spelling that fixed it

Unsolved. The compiler may have reused incoming parameter slots for the batch length and the number of single entries.
