# 0xb07b40 hkbDetectCloseToGroundModifier::Func23_140A2BBA0

<!-- tags: construct/float, wall/control-flow -->

- Function: 0xb07b40 hkbDetectCloseToGroundModifier::Func23_140A2BBA0
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: float-codegen
- Best score: 433/433 (aligned_matching_bytes)
- Attempts: 2

## What differed

The driver lookup took the opposite branch. For a hit, the target rejected distances at or above the threshold. A direct less-than expression also rejected unordered results. The two forms differ on an unordered comparison. A miss clears the flag, while an out-of-range animation bone leaves the previous flag untouched.

## Spellings tried that did not help

The first version used a positive driver check and a strict less-than test for the hit distance. It reached 339 of 433 aligned bytes.

## Spelling that fixed it

Test for a missing driver first and fetch the ragdoll on the other arm. After a hit use !(fraction * raycastDistanceDown >= closeToGroundHeight). These two changes were measured together.
