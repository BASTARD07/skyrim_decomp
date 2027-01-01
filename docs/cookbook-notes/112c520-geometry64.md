# 0x112c520 Obj112c520::Function112c520

<!-- tags: wall/inlining -->

- Function: 0x112c520 Obj112c520::Function112c520
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 818/1321 (aligned_matching_bytes)
- Attempts: 6

## What differed

The last version was two bytes short. It saved the branch pointer earlier and placed the per-child cost locals differently.

## Spellings tried that did not help

Compiled recursive subtrees with one reused state, separate item lists and a shared reference to the output chunk array.

## Spelling that fixed it

Unsolved. Aliasing of the shared chunk list appears to change the lifetime of the parent pointer and the state used for both recursive calls.
