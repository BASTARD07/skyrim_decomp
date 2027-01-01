# 0x1121ec0 Obj1121ec0::Function1121ec0

<!-- tags: wall/register-schedule -->

- Function: 0x1121ec0 Obj1121ec0::Function1121ec0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 463/1341 (aligned_matching_bytes)
- Attempts: 5

## What differed

The closest body computed the plane with an extra saved vector, and extracting the weights as a helper left a call.

## Spellings tried that did not help

Used a normalized plane, signed edge tests and optional area weights with a fallback to three existing segment distance calls.

## Spelling that fixed it

Unsolved. Introducing packed temporaries keeps the query point live across more of the projection and area calculations.
