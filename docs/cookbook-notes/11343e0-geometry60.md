# 0x11343e0 Obj11343e0::Function11343e0

<!-- tags: construct/loop -->

- Function: 0x11343e0 Obj11343e0::Function11343e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 515/1342 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best alignment was 515 of 1342 bytes. The center loop width recovered the reserve comparison, but the saved pointers and split workspace differed.

## Spellings tried that did not help

Tried 32-bit permutation indices, a wide center loop, a common leaf helper, aggregate range construction and field assignment.

## Spelling that fixed it

Unsolved. The range copy constructor and reference parameters may change how many tree pointers survive calls to the node pool.
