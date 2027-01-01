# 0x11d8080 Obj11d8080::Function11d8080

<!-- tags: construct/loop -->

- Function: 0x11d8080 Obj11d8080::Function11d8080
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 456/668 (aligned_matching_bytes)
- Attempts: 5

## What differed

The single loop matched the length and first 128 bytes. The unrolled body loaded coordinates and allocated vector registers in a different order.

## Spellings tried that did not help

Tried a shared path node array with point subtraction, explicit components, a size guard and a single loop starting at node one.

## Spelling that fixed it

Unsolved. The vector subtraction helper or the way it constructs a point may change expression order before the unrolling pass.
