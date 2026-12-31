# 0xe6f260 Obje6f260::Functione6f260

<!-- tags: wall/register-schedule -->

- Function: 0xe6f260 Obje6f260::Functione6f260
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 26/597 (aligned_matching_bytes)
- Attempts: 3

## What differed

The compiler groups the rectangle copies and loads the clipping limits at different times.

## Spellings tried that did not help

Compared aggregate clipping and explicit component updates with an independent copy of the clipping limits.

## Spelling that fixed it

Unsolved. The rectangle type may define its own copy and intersection operations.
