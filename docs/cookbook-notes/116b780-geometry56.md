# 0x116b780 Obj116b780::Function116b780

<!-- tags: abi/exception -->

- Function: 0x116b780 Obj116b780::Function116b780
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 347/370 (aligned_matching_bytes)
- Attempts: 5

## What differed

The candidate has the target length but differs in table address calculation and the exception state boundary.

## Spellings tried that did not help

Tried lookup through the shared static table with the pooled key held by reference and a separate payload creation helper.

## Spelling that fixed it

Unsolved. The pooled name temporary and lookup helper may have different lifetimes in the original factory call.
