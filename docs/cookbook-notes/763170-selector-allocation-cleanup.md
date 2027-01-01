# 0x763170 TESObjectREFR::Function763170

<!-- tags: method/diagnostic -->

- Function: 0x763170 TESObjectREFR::Function763170
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 607/607 (aligned_matching_bytes)
- Attempts: 3

## What differed

Global new and delete resolved the exception cleanup difference. A local pass also tested deletion twice, once separately and once with disability. I withdrew it. Testing the two flags independently aligns 601 of 607 bytes.

## Spellings tried that did not help

- Returning immediately when the current target was selected again split the lifetime of the resolved reference.
- Declaring both allocation and unsized deallocation on the selector left a different cleanup for a failed construction.
- The search tried 481 variants with independent flag checks.

## Spelling that fixed it

none
