# 0x6bdb10 TESObjectREFR::Function6bdb10

<!-- tags: method/diagnostic -->

- Function: 0x6bdb10 TESObjectREFR::Function6bdb10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 235/585 (aligned_matching_bytes)
- Attempts: 3

## What differed

The compiler reuses the first node read instead of loading the node again after testing its flags. The root, visitor and race also have different lifetimes. An accessor that separates the node query from the ownership transfer may explain the extra load.

## Spellings tried that did not help

- Tried assigning the retained node from a smart pointer and its raw pointer, a separate node test, early visitor construction, explicit component stores and fast floating point. The permuter tried 481 candidates.

## Spelling that fixed it

none
