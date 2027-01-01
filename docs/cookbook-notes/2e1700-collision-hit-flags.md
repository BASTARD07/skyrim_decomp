# 0x2e1700 TESObjectREFR::Function2e1700

<!-- tags: method/diagnostic -->

- Function: 0x2e1700 TESObjectREFR::Function2e1700
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 221/258 (aligned_matching_bytes)
- Attempts: 6

## What differed

Separate flag updates have the correct size but swap the root and zero registers. A byte local restores those registers while folding the branches. The visit context or the actor lookup may be an inline helper.

## Spellings tried that did not help

- Adapted the existing project draft using a conditional mask, conditional OR expressions, a byte local and reversed branches.
- The permuter exhausted its pool after 465 candidates.

## Spelling that fixed it

none
