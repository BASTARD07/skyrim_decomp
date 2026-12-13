# 0xc93590 Functionc93590

<!-- tags: construct/vector, construct/float, wall/register-schedule -->

- Function: 0xc93590 Functionc93590
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 414/768 aligned matching bytes (run 5, candidate 763 bytes)
- Attempts: 7

## What differed

Extracting each product lane through a scalar store led to an 870-byte candidate and only 39 aligned matches. Reducing the products in the vector first and storing just the sum gave 366. Computing the reciprocal before the remaining projection dots reached 414. The best candidate was still five bytes short.

## Spellings tried that did not help

Per-lane helpers changed the frame. The final three attempts tied run 5. The lifetimes of the projection terms, spill slots and placement of a shared fallback block still need separate tests.

## Spelling that fixed it

none
