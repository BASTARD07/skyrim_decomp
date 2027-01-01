# 0xd2ec50 Objd2ec50::Functiond2ec50

<!-- tags: wall/inlining -->

- Function: 0xd2ec50 Objd2ec50::Functiond2ec50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 540/795 (aligned_matching_bytes)
- Attempts: 4

## What differed

The local drag state is initialized using a temporary point and the paged argument lookups have different branch layouts.

## Spellings tried that did not help

Used the shared value stack and drag state with nullable argument access and fieldwise state transfer.

## Spelling that fixed it

Unsolved. The shared drag state copy operations and the lifetime of stack argument pointers may affect register allocation.
