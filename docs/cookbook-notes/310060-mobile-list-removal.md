# 0x310060 TESWorldSpace::RemovePersistentReference

<!-- tags: construct/loop, wall/inlining -->

- Function: 0x310060 TESWorldSpace::RemovePersistentReference
- Label: GUESS(low)
- Outcome: unsolved
- Cause: inlining
- Best score: 258/457 (aligned_matching_bytes)
- Attempts: 5

## What differed

The shared removal helper gave the highest alignment here but compiled to only 361 bytes against 457. With the helper on the mobile path alone the body reached 459. That version took the list address at the removal call instead of before the search. Preserve the different search shapes. The mobile branch searches in place and the cell branch calls a search. A closer length alone did not identify the better alignment.

## Spellings tried that did not help

Moved the grid lookup to the world object and tried one removal helper for both lists. Also reversed the fixed and mobile branches.

## Spelling that fixed it

none
