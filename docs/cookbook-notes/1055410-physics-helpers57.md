# 0x1055410 Obj1055410::Function1055410

<!-- tags: abi/exception -->

- Function: 0x1055410 Obj1055410::Function1055410
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 327/635 (aligned_matching_bytes)
- Attempts: 4

## What differed

The highest score used the wrong cleanup order. The corrected draft has the right size but different register saves and unwind information.

## Spellings tried that did not help

Tried a shared owner pointer and separate shape reference, then an entry destructor releasing the shape before the owner.

## Spelling that fixed it

Unsolved. Reference ownership across the recursive visit and the two queue entry paths likely changes exception handling.
