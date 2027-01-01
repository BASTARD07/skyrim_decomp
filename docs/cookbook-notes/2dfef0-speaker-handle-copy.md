# 0x2dfef0 TESObjectREFR::Function2dfef0

<!-- tags: method/diagnostic -->

- Function: 0x2dfef0 TESObjectREFR::Function2dfef0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 683/696 (aligned_matching_bytes)
- Attempts: 4

## What differed

The local handle and fieldwise sound copy recover the full length. Only the temporary used to copy the invalid handle differs. The inline boundary of the speaker handle constructor may decide which temporary the compiler reuses.

## Spellings tried that did not help

- Adapted Character_68ddc0 playback. Compared an output parameter, a handle constructor and a typed invalid handle. Copied the three sound fields separately.
- The permuter tested 481 candidates.

## Spelling that fixed it

none
