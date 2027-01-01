# 0xe85c20 Obje85c20::Functione85c20

<!-- tags: construct/loop -->

- Function: 0xe85c20 Obje85c20::Functione85c20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 671/676 (aligned_matching_bytes)
- Attempts: 6

## What differed

At 671/676 only the operands used to combine the row offset and count were reversed. The frame and loop boundaries matched.

## Spellings tried that did not help

Used paged cells, scratch arrays, row prefix sums, a local row count for clearing and a shared slice sort. Tried both addition orders.

## Spelling that fixed it

Unsolved. The compiler chose the same operand order with a named index and a post-increment. The row accessor may influence common expression selection.
