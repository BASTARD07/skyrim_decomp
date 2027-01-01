# 0xea7b40 Objea7b40::Functionea7b40

<!-- tags: wall/register-schedule -->

- Function: 0xea7b40 Objea7b40::Functionea7b40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 845/848 (aligned_matching_bytes)
- Attempts: 6

## What differed

The size now agrees. Publishing the slot after copying delays the result assignment. Publishing it earlier changes the last label copy.

## Spellings tried that did not help

Used signed indices, two device predicates and three fixed-size labels. Rechecked the pad routine with the supported VS 2017 15.4 toolset.

## Spelling that fixed it

Unsolved. The signed scans and pad toolset eliminated most differences. The result pointer lifetime may be set by a metadata copy helper.
