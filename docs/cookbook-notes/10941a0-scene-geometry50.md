# 0x10941a0 Obj10941a0::Function10941a0

<!-- tags: wall/register-schedule -->

- Function: 0x10941a0 Obj10941a0::Function10941a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 101/273 (aligned_matching_bytes)
- Attempts: 5

## What differed

The cross product does not stay in a saved vector register and the Newton step starts later. The frame is smaller by one vector.

## Spellings tried that did not help

Tried a shared basis rotation with explicit triangle edges, three-lane sums and a separate reciprocal length estimate.

## Spelling that fixed it

Unsolved. The inlined math helpers shorten the live range of the scale factor and change register pressure.
