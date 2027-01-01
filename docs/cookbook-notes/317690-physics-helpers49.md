# 0x317690 Obj317690::Function317690

<!-- tags: wall/register-schedule -->

- Function: 0x317690 Obj317690::Function317690
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 104/199 (aligned_matching_bytes, measured from the saved comparison objects)
- Attempts: 3

## What differed

The register saves and the exits for the two early cases occur at different points.

## Spellings tried that did not help

Used the shared child list and a checked downcast with separate returns for null and identical forms.

## Spelling that fixed it

Unsolved. The compiler may have seen the recursive search through a different inline boundary.
