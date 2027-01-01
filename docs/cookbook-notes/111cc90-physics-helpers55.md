# 0x111cc90 Obj111cc90::Function111cc90

<!-- tags: wall/register-schedule -->

- Function: 0x111cc90 Obj111cc90::Function111cc90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 400/482 (aligned_matching_bytes)
- Attempts: 4

## What differed

The normal flip and last dot product trigger extra vector loads, and the length sum uses different registers.

## Spellings tried that did not help

Combined shared vector math with a typed plane append, sign mask and shared resize on rejection.

## Spelling that fixed it

Unsolved. The compiler selects different memory operands for the sign mask and the final product.
