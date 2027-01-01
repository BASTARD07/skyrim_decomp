# 0x1121d30 Obj1121d30::Function1121d30

<!-- tags: wall/register-schedule -->

- Function: 0x1121d30 Obj1121d30::Function1121d30
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 184/184 (aligned_matching_bytes)
- Attempts: 4

## What differed

The first three trials shared the load of the start point across both displacements.

## Spellings tried that did not help

Used vector expressions for both displacements, then tried a copied direction and a subtraction helper.

## Spelling that fixed it

Keep the segment subtraction on hkVector4 and load the start lanes for the point displacement. This gives independent loads before the projection.
