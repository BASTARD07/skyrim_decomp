# 0x1243d70 Obj1243d70::Function1243d70

<!-- tags: wall/register-schedule -->

- Function: 0x1243d70 Obj1243d70::Function1243d70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 219/242 (aligned_matching_bytes)
- Attempts: 6

## What differed

Best 219/242. The sine and cosine of the starting angle load into each other's registers despite the matching output layout.

## Spellings tried that did not help

Built the turn separately for each direction, then reused the arc angle sum and advance helpers with an explicit midpoint.

## Spelling that fixed it

Unsolved. The inlined angle sum keeps two input components live for the final pair of products.
