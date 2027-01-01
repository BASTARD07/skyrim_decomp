# 0x18c870 Obj18c870::Function18c870

<!-- tags: wall/inlining -->

- Function: 0x18c870 Obj18c870::Function18c870
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 328/832 (aligned_matching_bytes)
- Attempts: 1

## What differed

The frame offsets, branches for body selection and saved registers differ.

## Spellings tried that did not help

Used temporary interned names, a held child reference and a runtime type walk for collision bodies.

## Spelling that fixed it

Unsolved. Testing the parent before reading its cell and extracting filter access into a helper may alter live ranges.
