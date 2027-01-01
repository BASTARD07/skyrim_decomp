# 0x149aef0 Obj149aef0::Function149aef0

<!-- tags: wall/register-schedule -->

- Function: 0x149aef0 Obj149aef0::Function149aef0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 533/545 (aligned_matching_bytes)
- Attempts: 4

## What differed

At 533/545 the four additions came in a different order. Grouping a prefix moved the length counters as well.

## Spellings tried that did not help

Reused the shorter formatter's declarations, named each string length, then tried incremental and grouped length calculations.

## Spelling that fixed it

Unsolved. The optimizer reassociates the size calculation after expanding the four string scans.
