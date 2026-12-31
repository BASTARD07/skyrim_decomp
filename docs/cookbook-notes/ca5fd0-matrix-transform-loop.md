# 0xca5fd0 SetMulInvTransformsBatchca5fd0

<!-- tags: construct/vector, construct/loop, wall/register-schedule -->

- Function: 0xca5fd0 SetMulInvTransformsBatchca5fd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 793/1097 (aligned_matching_bytes)
- Attempts: 3

## What differed

All three versions stayed eight bytes too long. The best used a pointer walk and paired biased squares. The first extra vector copy appeared before the sign change on the right quaternion. Several products were then scheduled differently. The countdown also changed the loop setup. Keep the pointer walk fixed and compare the lifetime of the scalar component across the transpose and the inverse product before changing the rotation.

## Spellings tried that did not help

Compared a pointer walk, indexed groups and a countdown. Varied the biased squares in the rotation and the scalar product in the inverse quaternion.

## Spelling that fixed it

none
