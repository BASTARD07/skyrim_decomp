# 0xfbe3d0 PackParticleStripUtil_GetVerts_fbe3d0

<!-- tags: construct/vector, construct/float, wall/control-flow -->

- Function: 0xfbe3d0 PackParticleStripUtil_GetVerts_fbe3d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 479/2268 (aligned_matching_bytes)
- Attempts: 5

## What differed

The target builds a rotation separately for the final and interior points. Naming the interior angle produced the best alignment here, but the two paths still shared the rotation call. That body was 1853 bytes against 2268. Copying the incoming normals before building the final rotation produced two calls and a length of 2188, yet alignment fell from 479 to 361. Check when those normals are read. The target reads them after building the final rotation.

## Spellings tried that did not help

Named the interior turn angle and tried keeping the incoming normals by reference or by value before rotating the final point.

## Spelling that fixed it

none
