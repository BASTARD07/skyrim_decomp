# 0xd0e090 Objd0e090::Functiond0e090

<!-- tags: wall/register-schedule -->

- Function: 0xd0e090 Objd0e090::Functiond0e090
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 418/790 (aligned_matching_bytes)
- Attempts: 3

## What differed

The compiler calls the reference destructor out of line and routes early numeric returns to a common final exit.

## Spellings tried that did not help

Compared script value conversion with reference cleanup and a constructor taking the source function value.

## Spelling that fixed it

Unsolved. The callable reference probably had a different cleanup boundary or type in the conversion routine.
