# 0x11f59b0 Obj11f59b0::Function11f59b0

<!-- tags: wall/register-schedule -->

- Function: 0x11f59b0 Obj11f59b0::Function11f59b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 519/796 (aligned_matching_bytes)
- Attempts: 4

## What differed

The switch matched 519 of 796 bytes. Cleanup metadata, the state tests, local list offsets and job pointer register differed.

## Spellings tried that did not help

Tried a state switch, equivalent conditionals, a shared physics task collector and several notification lifetimes.

## Spelling that fixed it

Unsolved. The original state handling may have a separate path that folds away after switch lowering. A shared lock guard could also affect cleanup.
