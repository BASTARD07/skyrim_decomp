# 0xd89f20 Objd89f20::Functiond89f20

<!-- tags: wall/register-schedule -->

- Function: 0xd89f20 Objd89f20::Functiond89f20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 353/367 (aligned_matching_bytes)
- Attempts: 5

## What differed

The document adjustment and bounds address calculation use a different register order.

## Spellings tried that did not help

Compared a bounds constructor with aggregate initialization and bound the document by pointer or reference.

## Spelling that fixed it

Unsolved. The document may be reached through an inline helper with a different temporary lifetime.
