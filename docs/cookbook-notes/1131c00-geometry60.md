# 0x1131c00 Obj1131c00::Function1131c00

<!-- tags: wall/register-schedule -->

- Function: 0x1131c00 Obj1131c00::Function1131c00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 663/1201 (aligned_matching_bytes)
- Attempts: 4

## What differed

The best shape aligned 663 of 1201 bytes. It loaded coordinates as words and used different registers for the node manager and new parent.

## Spellings tried that did not help

Adapted quantized leaf insertion with separate corner vectors, reversed addition order and direct or copied box fields.

## Spelling that fixed it

Unsolved. The compiler may need to propagate a packed copy of the bounds through the midpoint calculation and ancestor comparisons.
