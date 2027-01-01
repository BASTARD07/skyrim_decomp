# 0x7643d0 Obj7643d0::Function7643d0

<!-- tags: wall/register-schedule -->

- Function: 0x7643d0 Obj7643d0::Function7643d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 312/819 (aligned_matching_bytes)
- Attempts: 2

## What differed

The saved actor and search filter occupy different stack positions. The selection handle is reloaded after the lookup.

## Spellings tried that did not help

Compared plain handles and a typed handle copy with the shared scratch array and a polymorphic search filter.

## Spelling that fixed it

Unsolved. The lookup likely constructs a typed handle and a separate owning reference whose lifetimes overlap.
