# 0x86b3d0 TESObjectREFR::Function86b3d0

<!-- tags: method/diagnostic -->

- Function: 0x86b3d0 TESObjectREFR::Function86b3d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: prologue-epilogue
- Best score: 409/494 (aligned_matching_bytes)
- Attempts: 3

## What differed

The result variable moved the floating saves into the valid-input path. The loop still saves its end pointer outside the loop scope. The highest diagnostic score retained an invalid member address check from the draft. A different equipment collection abstraction may account for the missing check and save boundaries.

## Spellings tried that did not help

- Adapted the existing draft with a result spanning the entire valid-input block and a direct equipped-array reference.
- The permuter tested 481 candidates on the direct array version.

## Spelling that fixed it

none
