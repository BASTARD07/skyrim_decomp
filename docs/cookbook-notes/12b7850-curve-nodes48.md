# 0x12b7850 Obj12b7850::Function12b7850

<!-- tags: wall/register-schedule -->

- Function: 0x12b7850 Obj12b7850::Function12b7850
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 77/515 (aligned_matching_bytes)
- Attempts: 4

## What differed

The strongest draft expands the free entry search but leaves the checked copies as calls. The copy calls bind to an error handler.

## Spellings tried that did not help

Used the matching table traits and the checked copy step from the shared rehash method. Compared an external free entry search, a shared copy site and the recipe without exception handling.

## Spelling that fixed it

Unsolved. The compiler may need separate boundaries for the free entry search and checked entry copy.
