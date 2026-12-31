# 0x1118ba0 ComputeMaxPlaneDistance1118ba0

<!-- tags: construct/vector, construct/float, construct/loop -->

- Function: 0x1118ba0 ComputeMaxPlaneDistance1118ba0
- Label: GUESS(low) STANDIN
- Outcome: unsolved
- Cause: float-codegen
- Best score: 246/318 (aligned_matching_bytes)
- Attempts: 6

## What differed

With signed pointer-sized loop counts and the plane count inside the point loop, the scalar conditional produced a branchless maximum. The inner pointer advanced before the distance computation finished. Track the comparison and pointer advance together. The explicit vector accumulator moved the advance past the comparison but also changed the initial load and the spill sequence. It scored below the scalar version.

## Spellings tried that did not help

The standard maximum tied the scalar conditional. An explicit low lane comparison produced a branch but added a scalar round trip and reversed the comparison.

## Spelling that fixed it

none
