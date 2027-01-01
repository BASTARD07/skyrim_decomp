# 0x10813a0 Obj10813a0::Function10813a0

<!-- tags: wall/register-schedule -->

- Function: 0x10813a0 Obj10813a0::Function10813a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 126/170 (aligned_matching_bytes)
- Attempts: 4

## What differed

At 126/170 the cross product starts with a permutation of the opposite input and only the later scalar term and reduction settle.

## Spellings tried that did not help

Multiplied by the inverse offset quaternion with dot reduction, passing vector values or quaternion references and loading lanes explicitly.

## Spelling that fixed it

Unsolved. The compiler keeps the stored quaternion's permutations live across the first product. Reversing multiply arguments gave the same ordering.
