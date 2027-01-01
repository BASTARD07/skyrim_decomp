# 0xe69c70 Obje69c70::Functione69c70

<!-- tags: wall/register-schedule -->

- Function: 0xe69c70 Obje69c70::Functione69c70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 115/664 (aligned_matching_bytes)
- Attempts: 6

## What differed

At 115/664 the compiler saves some registers after allocation. That shifts both lookup tables even with the same format mapping.

## Spellings tried that did not help

Tried a shared counted pointer, cached height and pitch, two format switches and a call to the matching row converter.

## Spelling that fixed it

Unsolved. The factory result lifetime and the point at which the two pitches become live may determine shrink wrapping around the allocation.
