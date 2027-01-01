# 0x6d9fa0 TESObjectREFR::Function6d9fa0

<!-- tags: method/diagnostic -->

- Function: 0x6d9fa0 TESObjectREFR::Function6d9fa0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 554/681 (aligned_matching_bytes)
- Attempts: 3

## What differed

The code reaches the expected length but the other-slot search ends differently. The event ID and reference release use opposite registers. The slot search and the inlined equip event both keep values live across the ability visits.

## Spellings tried that did not help

- Moved the second slot search into a member, varied the index width and scoped the ability visitor.
- Tried two event lifetimes and 481 permutations.

## Spelling that fixed it

none
