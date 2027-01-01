# 0x72afc0 Obj72afc0::Function72afc0

<!-- tags: wall/register-schedule -->

- Function: 0x72afc0 Obj72afc0::Function72afc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 105/170 (aligned_matching_bytes, measured from the saved comparison objects)
- Attempts: 3

## What differed

The compiler combines the four state checks into a single test.

## Spellings tried that did not help

Compared the shared actor state getter against four named transitions under two compiler versions.

## Spelling that fixed it

Unsolved. The original getter may read a bit field with a different storage type.
