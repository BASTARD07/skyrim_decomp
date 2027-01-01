# 0xe584c0 Obje584c0::Functione584c0

<!-- tags: construct/loop -->

- Function: 0xe584c0 Obje584c0::Functione584c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 425/741 (aligned_matching_bytes)
- Attempts: 6

## What differed

Separate construction and increment recovered the clearing loop. The copy still computed two element addresses before acquiring the source reference.

## Spellings tried that did not help

Used the shared reference and table assignments with typed records of two sizes. Constructed each new slot before advancing its pointer.

## Spelling that fixed it

Unsolved. The shared smart pointer assignment takes a reference. A range copy could instead retain base pointers and a common index through both calls.
