# 0x11d86c0 Obj11d86c0::Function11d86c0

<!-- tags: construct/loop -->

- Function: 0x11d86c0 Obj11d86c0::Function11d86c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 494/706 (aligned_matching_bytes)
- Attempts: 4

## What differed

All four matched 494 of 706 bytes. The unrolled loop differs first in which coordinate is loaded and then in its register use.

## Spellings tried that did not help

Tried a shared path array and a fallback to total length with point subtraction, component assignments and local point copies.

## Spelling that fixed it

Unsolved. The same loop in the full path calculation has the same scheduling issue. A shared point length helper may be the source.
