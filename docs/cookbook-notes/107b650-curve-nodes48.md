# 0x107b650 Obj107b650::Function107b650

<!-- tags: construct/loop -->

- Function: 0x107b650 Obj107b650::Function107b650
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 397/547 (aligned_matching_bytes)
- Attempts: 7

## What differed

The report helper reproduced both conditional moves and the result flag. Two extra stack saves and loop alignment remain.

## Spellings tried that did not help

Tried a typed body lookup, a separate RTTI test, and reporting through a helper with shared mapping and stream types.

## Spelling that fixed it

Unsolved. The size and lifetime of the error stream and its backing buffer may change which home slots can be used.
