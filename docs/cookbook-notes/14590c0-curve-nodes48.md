# 0x14590c0 Obj14590c0::Function14590c0

<!-- tags: construct/loop -->

- Function: 0x14590c0 Obj14590c0::Function14590c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 424/493 (aligned_matching_bytes)
- Attempts: 6

## What differed

The capacity selection uses a conditional move and the loop advances the value member instead of the whole entry.

## Spellings tried that did not help

Cloned each entry into caller storage and moved ownership into a named value. Compared separate inline and heap iterators, several reserve expressions and an entry reference.

## Spelling that fixed it

Unsolved. The original reserve helper may accept a range or a minimum capacity by reference.
