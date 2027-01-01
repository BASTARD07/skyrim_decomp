# 0xb70700 Objb70700::Functionb70700

<!-- tags: wall/register-schedule -->

- Function: 0xb70700 Objb70700::Functionb70700
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 162/224 (aligned_matching_bytes)
- Attempts: 9

## What differed

At 162/224 the frame matches but the first pair of cross products is scheduled in the opposite order.

## Spellings tried that did not help

Compared column rotation and cross products using vector values, then shared vector references and separate permutation helpers.

## Spelling that fixed it

Unsolved. Taking the vectors by reference brings back a saved vector register. The permutations still have different live ranges.
