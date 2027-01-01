# 0x437050 FaceGenApplyDynamicMorph

<!-- tags: construct/loop, construct/float, wall/register-schedule -->

- Function: 0x437050 FaceGenApplyDynamicMorph
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 1211/1218 (aligned_matching_bytes)
- Attempts: 7

## What differed

Use a four-iteration inner loop for each positive run and a scalar loop for the remaining vertices. Advancing the shared input pointer once per coordinate instead of once per vertex lifted alignment from 962 to 1211 and reached target length. Only the temporary for three times the displacement count differs. Passing the count by value kept its register through the product but fetched it before the storage checks. This moved the difference and scored one byte lower.

## Spellings tried that did not help

Tried explicit groups in the dense tail, a local component count, and passing the displacement count to the run lookup.

## Spelling that fixed it

none
