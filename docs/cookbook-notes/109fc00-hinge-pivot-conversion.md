# 0x109fc00 hkHingeConstraintCinfo::LoadBinary

<!-- tags: method/diagnostic -->

- Function: 0x109fc00 hkHingeConstraintCinfo::LoadBinary
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 187/208 aligned matching bytes
- Attempts: 4

## What differed

Both origins use the correct factor. The candidate reads the factor twice rather than keeping it for the second multiplication.

## Spellings tried that did not help

Passed a single vector factor to both pivot conversions by const reference. A named external scale vector shortened the result but matched fewer bytes. Reversing the product in a frame helper tied the original.

## Spelling that fixed it

none
