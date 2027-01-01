# 0x112d130 Obj112d130::Function112d130

<!-- tags: abi/exception -->

- Function: 0x112d130 Obj112d130::Function112d130
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 509/642 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best version had the full length and matched 509 of 642 bytes. Stack slots and leaf calculations differed. Unwind coverage also failed.

## Spellings tried that did not help

Tried a recursive two-child traversal with shared split state, explicit result storage, a per-axis tolerance and a typed flag.

## Spelling that fixed it

Unsolved. The original temporary passed by reference may share storage with the child list, and the threshold expression may have a different evaluation order.
