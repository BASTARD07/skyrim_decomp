# 0x111ce80 Obj111ce80::Function111ce80

<!-- tags: wall/register-schedule -->

- Function: 0x111ce80 Obj111ce80::Function111ce80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 559/736 (aligned_matching_bytes)
- Attempts: 4

## What differed

Selection of the lower cost uses a scalar minimum and the duplicate paths retain extra index checks.

## Spellings tried that did not help

Used the shared array search and append, tested an explicit minimum branch, exact sentinel comparison and precise arithmetic.

## Spelling that fixed it

Unsolved. The original search likely updated matches inside its loop and used a separate minimum helper.
