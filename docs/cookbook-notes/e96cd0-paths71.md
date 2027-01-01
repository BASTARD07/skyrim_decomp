# 0xe96cd0 Obje96cd0::Functione96cd0

<!-- tags: wall/register-schedule -->

- Function: 0xe96cd0 Obje96cd0::Functione96cd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 734/930 (aligned_matching_bytes)
- Attempts: 4

## What differed

The vertex setup and index appends agree. The writer merges the full-color and fallback cases after the channel swap.

## Spellings tried that did not help

Used the buffer resize helper, a shared BGRA color, virtual vertex writers and three appends through a typed index array.

## Spelling that fixed it

Unsolved. A small color accessor changes where the temporary packed value is materialized before the writer call.
