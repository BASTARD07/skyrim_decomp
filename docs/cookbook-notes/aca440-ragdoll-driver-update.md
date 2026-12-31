# 0xaca440 hkbRagdollDriver::extractRagdollPoseInternal

<!-- tags: abi/exception, method/diagnostic -->

- Function: 0xaca440 hkbRagdollDriver::extractRagdollPoseInternal
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 1362/2187 (aligned_matching_bytes)
- Attempts: 1

## What differed

Both bodies span 2187 bytes. Each has eight unwind entries, but only one range lines up. A read of a bone index for pose matching precedes several register saves in the draft. Compare the start and end of each cleanup range before adding destructors. Seven unmatched ranges here do not imply seven missing cleanups. Check the first displaced read and the intervening branches first.

## Spellings tried that did not help

Used scoped scratch buffers for the pose arrays and the shared driver interface. The body reached the target length but the cleanup ranges still differed.

## Spelling that fixed it

none
