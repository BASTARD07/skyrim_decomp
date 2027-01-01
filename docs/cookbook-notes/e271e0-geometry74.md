# 0xe271e0 Obje271e0::Functione271e0

<!-- tags: wall/register-schedule -->

- Function: 0xe271e0 Obje271e0::Functione271e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 569/1061 (aligned_matching_bytes)
- Attempts: 3

## What differed

The transform key is smaller in code. The compiler grouped adjacent component stores in both versions. Cleanup uses a different set of saved locals.

## Spellings tried that did not help

Tried a mesh cache with compact exponent keys and transform keys. Used explicit component copies and a helper to pack the matrix and bounds.

## Spelling that fixed it

Unsolved. The original key builder may read separate transform objects. Packing contiguous arrays let the compiler combine accesses even in the helper.
