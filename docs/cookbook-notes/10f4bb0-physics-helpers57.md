# 0x10f4bb0 Obj10f4bb0::Function10f4bb0

<!-- tags: wall/inlining -->

- Function: 0x10f4bb0 Obj10f4bb0::Function10f4bb0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 387/640 (aligned_matching_bytes)
- Attempts: 5

## What differed

SIMD saves move into the success branch and plane iteration uses a different counter. The alternate global binding also remained unresolved.

## Spellings tried that did not help

Tried a typed plane cursor, a pointer range and alternative validation paths with a shared error stream.

## Spelling that fixed it

Unsolved. The original wrapper likely inlined the plane test and lifetime of the result differently.
