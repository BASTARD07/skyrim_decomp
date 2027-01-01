# 0x2ddd00 TESObjectREFR::Function2ddd00

<!-- tags: method/diagnostic -->

- Function: 0x2ddd00 TESObjectREFR::Function2ddd00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 553/661 (aligned_matching_bytes)
- Attempts: 6

## What differed

Separate lock guards and a short lifetime for the retained records recover the length and branch layout, but the thread flags offset and reference use opposite registers. The placement of the thread state accessor inside a larger helper may decide which value gets the first register.

## Spellings tried that did not help

- Compared separate and common lock scopes, a list reference, an explicit base restoration decision and a physics helper.
- The four-worker permutation search tried 481 candidates.

## Spelling that fixed it

none
