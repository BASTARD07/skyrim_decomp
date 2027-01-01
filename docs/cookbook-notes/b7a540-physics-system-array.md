# 0xb7a540 hkpPhysicsSystem::Func3_140A9BF50

<!-- tags: construct/loop, construct/allocation, wall/control-flow -->

- Function: 0xb7a540 hkpPhysicsSystem::Func3_140A9BF50
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 472/1320 (aligned_matching_bytes)
- Attempts: 1

## What differed

The draft saves the source earlier and reverses the branch around the optional endpoint. It also reads list sizes again after allocating temporary action storage and during traversal. Check which action counts survive the allocation calls before changing the array constructor. The target carries those counts forward. This attempt fell well short of the earlier result.

## Spellings tried that did not help

Sized each output array before cloning. The optional second constraint endpoint was looked up only when needed. The draft grew to 1341 bytes against 1320.

## Spelling that fixed it

none
