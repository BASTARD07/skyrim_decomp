# 0xae7110 hkbBehaviorReferenceGenerator::sub_140A0B170

<!-- tags: wall/flag-fold, wall/control-flow -->

- Function: 0xae7110 hkbBehaviorReferenceGenerator::sub_140A0B170
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: other
- Best score: 136/157 (aligned_matching_bytes)
- Attempts: 3

## What differed

All three spellings folded the exclusion into a single flag test. The remaining difference concerns the flag type used to decide whether to count the child. Check the argument type and flag operations in a matching child enumeration method before adding more conversions. The activation reporting branch is separate.

## Spellings tried that did not help

Tried a byte conversion after masking, a stored Havok boolean and a byte-sized option returned by a flag query. All three tied.

## Spelling that fixed it

none
