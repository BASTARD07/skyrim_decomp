# 0x2fd930 TESObjectREFR::Function2fd930

<!-- tags: method/diagnostic -->

- Function: 0x2fd930 TESObjectREFR::Function2fd930
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 607/607 (aligned_matching_bytes)
- Attempts: 3

## What differed

Previous attempts reported different flag tests and frame initialization. The sequence pass ends before the animation memory context starts.

## Spellings tried that did not help

None in this attempt. The combined version passed on its first comparison.

## Spelling that fixed it

Read the disabled bit into a local before testing deletion. Keep the counted scene object in the sequence block. Use the frame constructor and worn-object visitor from TESObjectREFR_2fdeb0 after leaving that block. The graph update and the visitor share a frame, with the two callback pointers cleared between them.
