# 0x12b7a60 Obj12b7a60::Function12b7a60

<!-- tags: wall/register-schedule -->

- Function: 0x12b7a60 Obj12b7a60::Function12b7a60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 77/515 (aligned_matching_bytes)
- Attempts: 1

## What differed

The strongest draft expands the free entry search but leaves the checked copies as calls. The copy calls bind to an error handler.

## Spellings tried that did not help

Used the matching table traits and the checked copy step from the shared rehash method. Reused the first table draft with the second table traits.

## Spelling that fixed it

Unsolved. The compiler may need separate boundaries for the free entry search and checked entry copy.
