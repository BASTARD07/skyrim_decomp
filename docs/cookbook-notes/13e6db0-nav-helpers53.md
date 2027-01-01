# 0x13e6db0 Obj13e6db0::Function13e6db0

<!-- tags: wall/register-schedule -->

- Function: 0x13e6db0 Obj13e6db0::Function13e6db0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 380/572 (aligned_matching_bytes)
- Attempts: 6

## What differed

The inner name search and cleanup align, but the outer traversal loads the child count again and combines the storage paths.

## Spellings tried that did not help

Tried a typed path vector, shared text ordering, indexed and predicate searches, and the stack cookie recipe.

## Spelling that fixed it

Unsolved. The child range and index accessor likely preserve separate heap and inline expressions in the original loop.
