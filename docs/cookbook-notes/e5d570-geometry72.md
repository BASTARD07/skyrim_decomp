# 0xe5d570 Obje5d570::Functione5d570

<!-- tags: wall/register-schedule -->

- Function: 0xe5d570 Obje5d570::Functione5d570
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 867/876 (aligned_matching_bytes)
- Attempts: 6

## What differed

The size and all but the final child lookup agreed after moving the slot increment past construction. The recursive call selects the same element.

## Spellings tried that did not help

Read the versioned fields through the shared stream, used owned child slots, and constructed the new range in place.

## Spelling that fixed it

Unsolved. The optimizer can combine the array and index in two orders. Accessor and reference variants kept the same choice.
