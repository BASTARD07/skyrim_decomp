# 0xea0760 Objea0760::Functionea0760

<!-- tags: construct/loop -->

- Function: 0xea0760 Objea0760::Functionea0760
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 626/630 (aligned_matching_bytes)
- Attempts: 6

## What differed

At 626/630 only the two additions forming the destination address are ordered differently. Both the vector and scalar loops align.

## Spellings tried that did not help

Tried indexed and advancing row pointers, then loaded inverse coverage before multiplying and fetched the mask row first.

## Spelling that fixed it

Unsolved. The compiler combines the byte buffer and row offset before the horizontal displacement even with a separate offset variable.
