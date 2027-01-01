# 0x8002d0 TESObjectREFR::Function8002d0

<!-- tags: method/diagnostic -->

- Function: 0x8002d0 TESObjectREFR::Function8002d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 232/312 (aligned_matching_bytes)
- Attempts: 5

## What differed

Checking the reference before choosing the actor aligns the selection and smart pointer release. The actor and result still trade registers and the rejection exits merge differently. The actor query and the collision layer tests may have different inline boundaries.

## Spellings tried that did not help

- Compared a nullable actor helper and an actor cast after the reference check, a combined rejection path, nested layer checks and a local result.
- Used the shared handle manager. The permuter tested 481 candidates.

## Spelling that fixed it

none
