# 0x501a40 Obj501a40::Function501a40

<!-- tags: wall/register-schedule -->

- Function: 0x501a40 Obj501a40::Function501a40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 769/830 (aligned_matching_bytes)
- Attempts: 6

## What differed

The first pathing space and cell releases use different temporaries, changing the length of the cleanup sequence.

## Spellings tried that did not help

Compared a shared floor helper with a direct endpoint test and an inlined sampling loop under fast floating point.

## Spelling that fixed it

Unsolved. The cell pointer may have a different ownership wrapper or a different lifetime around the first floor query.
