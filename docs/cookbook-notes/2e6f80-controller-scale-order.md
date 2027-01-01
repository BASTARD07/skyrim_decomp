# 0x2e6f80 TESObjectREFR::SetScale

<!-- tags: method/diagnostic -->

- Function: 0x2e6f80 TESObjectREFR::SetScale
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 527/534 (aligned_matching_bytes)
- Attempts: 5

## What differed

Declaring pitch and roll before height restored the controller values. The first-person scale assignment and the update setup remain out of order. A transform setter may handle the absolute value and clamp together.

## Spellings tried that did not help

- Adapted the project SetScale draft with explicit update fields and a controller lookup before saving pitch, roll and fall height.
- Compared separate clamp branches, absolute value after clamping and reversed field initialization. The permuter tested 481 candidates without improvement.

## Spelling that fixed it

none
