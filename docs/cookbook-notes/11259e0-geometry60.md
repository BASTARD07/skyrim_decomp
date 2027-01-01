# 0x11259e0 Obj11259e0::Function11259e0

<!-- tags: wall/register-schedule -->

- Function: 0x11259e0 Obj11259e0::Function11259e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 315/1088 (aligned_matching_bytes)
- Attempts: 3

## What differed

The collector initialization, sweep temporaries and motion length calculation differ.

## Spellings tried that did not help

Split broad-phase and tree sweeps, used shared box-caster types and copied the query settings field by field.

## Spelling that fixed it

Unsolved. The original collector likely constructed multiple interfaces and initialized the hit buffer before processing commands.
