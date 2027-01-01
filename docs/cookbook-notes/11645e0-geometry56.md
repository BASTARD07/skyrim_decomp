# 0x11645e0 Obj11645e0::Function11645e0

<!-- tags: wall/register-schedule -->

- Function: 0x11645e0 Obj11645e0::Function11645e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 160/477 (aligned_matching_bytes)
- Attempts: 5

## What differed

The sign test and swaps are close but the compiler schedules the edge products differently and saves fewer vectors.

## Spellings tried that did not help

Compared packed edge projections with separate cross products, typed vector helpers and a shared transpose.

## Spelling that fixed it

Unsolved. The lifetime of the point offsets likely changes how many vectors stay live across the three products.
