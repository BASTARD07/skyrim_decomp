# 0xe3d3a0 Obje3d3a0::Functione3d3a0

<!-- tags: wall/register-schedule -->

- Function: 0xe3d3a0 Obje3d3a0::Functione3d3a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 397/747 (aligned_matching_bytes)
- Attempts: 5

## What differed

The hidden return slot and stack frame agreed. The compiler hoisted the range array out of the signed index test when reading the first run.

## Spellings tried that did not help

Returned the paragraph iterator by value and used a shared reference-counted text format for the current span.

## Spelling that fixed it

Unsolved. The location of the text data lookup controls its lifetime. Delaying that lookup until a valid run made the frame smaller.
