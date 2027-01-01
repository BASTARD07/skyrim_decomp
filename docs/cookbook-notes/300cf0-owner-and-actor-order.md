# 0x300cf0 TESObjectREFR::IsAnOwner

<!-- tags: method/diagnostic -->

- Function: 0x300cf0 TESObjectREFR::IsAnOwner
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 312/468 (aligned_matching_bytes)
- Attempts: 5

## What differed

Caching the player recovers the order around the value call but the owner and actor tests still share a different branch. Inlined form conversion may change the lifetimes of the faction and actor temporaries.

## Spellings tried that did not help

- Adapted the recorded owner getter and tested a named actor, nested returns, an early owner exit and a cached player.
- Compared the split player check from 513 permutation candidates.

## Spelling that fixed it

none
