# 0x11415d0 Obj11415d0::Function11415d0

<!-- tags: wall/register-schedule -->

- Function: 0x11415d0 Obj11415d0::Function11415d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 555/1330 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best alignment was 555 of 1330 bytes. The local edge copies and one-time initialization of the boundary edge used different storage.

## Spellings tried that did not help

Tried a shared edge walk, inlined boundary repair, both a copy and reference for the start and an explicit open fan traversal.

## Spelling that fixed it

Unsolved. The mesh may use another edge constructor when restarting the fan. Inlining the boundary lookup affected both face repairs.
