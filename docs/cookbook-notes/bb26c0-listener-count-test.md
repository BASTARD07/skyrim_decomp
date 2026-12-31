# 0xbb26c0 BSRagdollContactListenerModifier::sub_140AD40D0

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0xbb26c0 BSRagdollContactListenerModifier::sub_140AD40D0
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: operand-order
- Best score: 183/187 (aligned_matching_bytes)
- Attempts: 8

## What differed

Testing the unsigned listener count for nonzero before a signed do-while search, with the listener conversion inside the nonnull body case, reproduced the empty check. The draft also reloads the body after the removal call. The first remaining difference is the base and index order on that reload. The initial lookup already has the desired order. Keep the two accesses distinct when investigating the callback.

## Spellings tried that did not help

An indexed accessor, an index-first pointer sum and an early continue for null bodies each tied the best score.

## Spelling that fixed it

none
