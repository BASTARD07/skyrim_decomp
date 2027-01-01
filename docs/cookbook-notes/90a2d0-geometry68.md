# 0x90a2d0 Obj90a2d0::Function90a2d0

<!-- tags: wall/register-schedule -->

- Function: 0x90a2d0 Obj90a2d0::Function90a2d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 553/819 (aligned_matching_bytes)
- Attempts: 4

## What differed

The command range uses a different induction pointer and the function saves a register in another stack slot.

## Spellings tried that did not help

Compared null-aware array ranges, shared iterators and owning handle resolution around a cell visitor.

## Spelling that fixed it

Unsolved. The array may expose a non-const iterator that caches its end and treats an empty array as a null range.
