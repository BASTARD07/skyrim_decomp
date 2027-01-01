# 0x111d170 Obj111d170::Function111d170

<!-- tags: wall/register-schedule -->

- Function: 0x111d170 Obj111d170::Function111d170
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 306/432 (aligned_matching_bytes)
- Attempts: 4

## What differed

The outer index and owners occupy different saved registers, and alignment changes at both append sites.

## Spellings tried that did not help

Tried an append helper returning a record reference, separate pair member assignments and two forms of the path result.

## Spelling that fixed it

Unsolved. The compiler may give the owners and loop counters different lifetimes through the path checks.
