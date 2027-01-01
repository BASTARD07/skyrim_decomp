# 0xef4030 Objef4030::Functionef4030

<!-- tags: wall/register-schedule -->

- Function: 0xef4030 Objef4030::Functionef4030
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 709/845 (aligned_matching_bytes)
- Attempts: 5

## What differed

The closest build had the expected length. It reused the calculated end of the source range and formed the destination index later.

## Spellings tried that did not help

Tried a typed bone array, shared clone lookup, a separate table clear, a copy helper and a cursor.

## Spelling that fixed it

Unsolved. Scope and lifetime of the two source cursors affect common subexpression elimination during table assignment.
