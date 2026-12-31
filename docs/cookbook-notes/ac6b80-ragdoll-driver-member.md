# 0xac6b80 hkbRagdollDriver::sub_1409EABE0

<!-- tags: wall/inlining, method/binding -->

- Function: 0xac6b80 hkbRagdollDriver::sub_1409EABE0
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: inlining
- Best score: 248/291 (aligned_matching_bytes)
- Attempts: 2

## What differed

With cleanup in the setter, the draft saves a register just before recording whether the ragdoll pointer changed. In the target, the comparison result is available before that save. Moving the cleanup out of line changed the order in which calls were paired with targets. Recheck the release and bit field resize calls by role before relying on positional bindings.

## Spellings tried that did not help

Extracting the old ragdoll cleanup into a member left a separate call and reduced the body from 296 to 173 bytes against 291.

## Spelling that fixed it

none
