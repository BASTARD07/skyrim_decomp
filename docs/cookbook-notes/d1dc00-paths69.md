# 0xd1dc00 Objd1dc00::Functiond1dc00

<!-- tags: wall/register-schedule -->

- Function: 0xd1dc00 Objd1dc00::Functiond1dc00
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 665/665 (aligned_matching_bytes)
- Attempts: 4

## What differed

The best earlier draft decremented the selected length in place and used another register for the path span.

## Spellings tried that did not help

Compared delimiter handling, the verified byte copy operation, a copy helper and a separate length clamp.

## Spelling that fixed it

Compute the span before advancing the delimiter, clamp the span in its own branch and copy one less byte.
