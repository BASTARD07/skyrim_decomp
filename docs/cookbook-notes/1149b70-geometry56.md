# 0x1149b70 hkgpMesh::bindEdgeList

<!-- tags: construct/loop -->

- Function: 0x1149b70 hkgpMesh::bindEdgeList
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 204/488 (aligned_matching_bytes)
- Attempts: 6

## What differed

Both removals expanded correctly but the edge search saved different registers and the alignment of the first copy loop differed.

## Spellings tried that did not help

Used the shared mesh edge and RemoveAt operations with indexed search, a match flag and a separate removal step.

## Spelling that fixed it

Unsolved. A common binding helper or different edge access may change the lifetime of the two indices and how often the count is read.
