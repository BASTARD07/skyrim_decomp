# 0xbf2340 Objbf2340::Functionbf2340

<!-- tags: wall/register-schedule -->

- Function: 0xbf2340 Objbf2340::Functionbf2340
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 251/257 (aligned_matching_bytes)
- Attempts: 16

## What differed

Broadcasting the scalar before the dot product aligns the rotation. Only the base and index of the bone lock test are exchanged.

## Spellings tried that did not help

Cached bone count, varied projection and cross product order, broadcast the quaternion scalar first and tested named indices and bone pointers.

## Spelling that fixed it

Unsolved. The array accessor may compute a byte offset before accessing the bone array.
