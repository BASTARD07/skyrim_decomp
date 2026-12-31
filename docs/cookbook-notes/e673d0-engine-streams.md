# 0xe673d0 Obje673d0::Functione673d0

<!-- tags: construct/loop -->

- Function: 0xe673d0 Obje673d0::Functione673d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 451/594 (aligned_matching_bytes)
- Attempts: 3

## What differed

The row and short reads preserve different values across the nested loops.

## Spellings tried that did not help

Scoped the initial float read, split the row and item counts and compared narrow and wide loop counters.

## Spelling that fixed it

Unsolved. The row reader may be inlined from a separate method with a shorter lived temporary.
