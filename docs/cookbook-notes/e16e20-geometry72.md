# 0xe16e20 Obje16e20::Functione16e20

<!-- tags: wall/register-schedule -->

- Function: 0xe16e20 Obje16e20::Functione16e20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 305/904 (aligned_matching_bytes)
- Attempts: 2

## What differed

The glyph reader and shape allocation are close. Positions and the edge count reload from the iterator inside the contour instead of remaining live.

## Spellings tried that did not help

Used the compacted font reader, expanded edge commands with the recorded Advance logic and accumulated contours in a temporary path.

## Spelling that fixed it

Unsolved. Passing the decoder by address appears to expose the entire cursor. Describing the decoder as a separate subobject did not remove the reloads.
