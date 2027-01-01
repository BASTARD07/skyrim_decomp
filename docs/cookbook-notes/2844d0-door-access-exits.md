# 0x2844d0 TESObjectREFR::Function2844d0

<!-- tags: method/diagnostic -->

- Function: 0x2844d0 TESObjectREFR::Function2844d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 183/350 (aligned_matching_bytes)
- Attempts: 5

## What differed

The common result restores the destination cell fallback but changes the first flag test and duplicates the return path. The inverted variant changes call placement. The higher-level access test may be split into another helper for the teleport case.

## Spellings tried that did not help

- Compared early returns, a common allowed result, cached destination owner, nested actor guard and inverted null branch.
- Independently compared the inverted branch from 449 permutation candidates.

## Spelling that fixed it

none
