# 0x112a430 Obj112a430::Function112a430

<!-- tags: wall/inlining -->

- Function: 0x112a430 Obj112a430::Function112a430
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 289/885 (aligned_matching_bytes)
- Attempts: 3

## What differed

The pending-range rotation and clipping calls use different pointer registers and branch order.

## Spellings tried that did not help

Compared packed 20-byte intervals and a nested split decision with a bitwise side classification.

## Spelling that fixed it

Unsolved. The original partition likely stored its front and back cursors in a dedicated range object.
