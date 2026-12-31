# 0xe323a0 Obje323a0::Functione323a0

<!-- tags: wall/register-schedule -->

- Function: 0xe323a0 Obje323a0::Functione323a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 559/590 (aligned_matching_bytes)
- Attempts: 8

## What differed

The quad and draw calls agree, including all four corners. Loads of the second matrix row and the scale factors are scheduled differently.

## Spellings tried that did not help

Tried a shared renderer, a quad builder taking an origin and extents, a color factory and copying the transform before translation.

## Spelling that fixed it

Unsolved. The source matrix may have had a small inlined translation or copy helper with a different order of component reads.
