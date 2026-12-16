# 0xb5dc00 hkpWorldObject::hkpWorldObject

<!-- tags: construct/constructor -->

- Function: 0xb5dc00 hkpWorldObject::hkpWorldObject
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: other
- Best score: 152/152 (144 exact, 8 by reference)
- Attempts: 4

## What differed

A helper-shaped reconstruction passed locally. Restoring the actual derived constructor made the candidate longer.
This mattered because a constructor can have to clean up its base if a later call throws.

## Spellings tried that did not help

Using the derived constructor with an ordinary, potentially throwing string completion declaration produced a size mismatch.

## Spelling that fixed it

Keep the real constructor and base. Check the exception specification of the operation on the string member.
The cited sibling flag constructor is nonthrowing. Using that as a hypothesis for the local completion helper
restored the local pass. The sibling declaration alone does not establish a contract for this build.
Only the flag field is needed here. Omit unused flag construction helpers that no compared caller exercises.
