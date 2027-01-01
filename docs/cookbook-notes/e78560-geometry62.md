# 0xe78560 Obje78560::Functione78560

<!-- tags: construct/loop -->

- Function: 0xe78560 Obje78560::Functione78560
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 589/962 (aligned_matching_bytes)
- Attempts: 6

## What differed

At 589/962 the zero used in the derivative test is hoisted before the path loop and one bound stays in a different register.

## Spellings tried that did not help

Tried quadratic path bounds with point or scalar interpolation, per-axis extrema and varied endpoint lifetimes.

## Spelling that fixed it

Unsolved. Coordinate helpers that accept scalar values avoid point copies, but the live ranges around the second extremum still differ.
