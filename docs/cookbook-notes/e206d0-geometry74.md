# 0xe206d0 Obje206d0::Functione206d0

<!-- tags: wall/register-schedule -->

- Function: 0xe206d0 Obje206d0::Functione206d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 323/1016 (aligned_matching_bytes)
- Attempts: 4

## What differed

Explicit assignment of the four initial bounds matched the setup. The status tests and the evaluation of the two extrema still differ.

## Spellings tried that did not help

Computed quadratic extrema by interpolating points at each interior derivative root. Tried the shared edge reader and a separate end predicate.

## Spelling that fixed it

Unsolved. Representing the prior point by value may change the lifetimes of the two coordinates and the common terms of the quadratic.
