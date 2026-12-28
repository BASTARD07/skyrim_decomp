# 0x108f3e0 hkLimitedHingeConstraintCinfo::LoadBinary

<!-- tags: method/diagnostic -->

- Function: 0x108f3e0 hkLimitedHingeConstraintCinfo::LoadBinary
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 487/506 aligned matching bytes
- Attempts: 1

## What differed

The first pivot multiplication reads the factor directly and the second reads it again. The target reuses one loaded factor for both.

## Spellings tried that did not help

Read both frames with the shared stream types and convert their origins with one vector factor passed by const reference. The bounded search yielded eleven distinct objects and did not improve the four-byte size difference.

## Spelling that fixed it

none
