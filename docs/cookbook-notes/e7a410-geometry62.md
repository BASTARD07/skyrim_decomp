# 0xe7a410 Obje7a410::Functione7a410

<!-- tags: wall/register-schedule -->

- Function: 0xe7a410 Obje7a410::Functione7a410
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 487/975 (aligned_matching_bytes)
- Attempts: 4

## What differed

At 487/975 the two-byte stream reads are called out of line for gradient positions and resource lookup.

## Spellings tried that did not help

Tried paired morph fills using the shared gradient class, two stream readers and signed fixed-point focal coordinates.

## Spelling that fixed it

Unsolved. The shared unsigned and signed read helpers likely exceed this caller's inline budget with two matrices and two gradient allocations.
