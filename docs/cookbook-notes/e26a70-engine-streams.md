# 0xe26a70 Obje26a70::Functione26a70

<!-- tags: wall/register-schedule -->

- Function: 0xe26a70 Obje26a70::Functione26a70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 293/599 (aligned_matching_bytes)
- Attempts: 3

## What differed

The split coordinates occupy different temporaries before the two tests.

## Spellings tried that did not help

Used the shared monotone crossing test and compared swapping endpoints with local copies of the split point.

## Spelling that fixed it

Unsolved. Separate endpoint variables shorten the lifetime of the second control point.
