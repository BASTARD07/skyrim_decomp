# 0x43f640 Obj43f640::Function43f640

<!-- tags: wall/inlining -->

- Function: 0x43f640 Obj43f640::Function43f640
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 394/904 (aligned_matching_bytes)
- Attempts: 2

## What differed

The camera selection, wind stores and the model lookup branches use different instruction forms.

## Spellings tried that did not help

Used guarded array walks with frame budget checks, then derived the culling view and stored wind components separately.

## Spelling that fixed it

Unsolved. The optimizer may be merging the empty model and animation paths, changing how it allocates registers for both walks.
