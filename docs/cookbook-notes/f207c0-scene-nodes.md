# 0xf207c0 Objf207c0::Pick

<!-- tags: wall/register-schedule -->

- Function: 0xf207c0 Objf207c0::Pick
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 792/792 (aligned_matching_bytes)
- Attempts: 5

## What differed

The common helper stayed out of line. Direct subtraction in the marker path exchanged two component registers.

## Spellings tried that did not help

Tried a common point helper, independent leaf paths, reversed dot operands and component subtraction on a copied position.

## Spelling that fixed it

Use separate leaf calculations and subtract the ray origin in place from the copied marker translation.
