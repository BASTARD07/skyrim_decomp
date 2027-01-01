# 0xd69d30 Objd69d30::Functiond69d30

<!-- tags: wall/register-schedule -->

- Function: 0xd69d30 Objd69d30::Functiond69d30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 837/869 (aligned_matching_bytes)
- Attempts: 9

## What differed

The reference predicate matched 837 of 869 bytes. The first pair comparison used opposite vector registers and a scan address used the opposite base.

## Spellings tried that did not help

Adapted the shared slice sort with scan guards, exchanged pivot orders and value predicates holding a pointer or a reference.

## Spelling that fixed it

Unsolved. The shape of the pair passed to the predicate could affect register allocation after the pivot exchange.
