# 0xd60a80 Objd60a80::Functiond60a80

<!-- tags: construct/float -->

- Function: 0xd60a80 Objd60a80::Functiond60a80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 360/698 (aligned_matching_bytes)
- Attempts: 2

## What differed

Bounds merging retains another floating point register and branches directly on the two comparisons.

## Spellings tried that did not help

Compared two compiler recipes, explicit rectangle coordinates and a local emptiness test.

## Spelling that fixed it

Unsolved. Inlining the rectangle emptiness check may have eliminated a boolean temporary.
