# 0xacd8f0 hkbBehaviorGraph::preGenerate

<!-- tags: wall/register-schedule, construct/float -->

- Function: 0xacd8f0 hkbBehaviorGraph::preGenerate
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 1135/1148 (aligned_matching_bytes)
- Attempts: 7

## What differed

The best draft has the right size. It keeps the output owner alive across the attribute copy and then reads the track block again. The target keeps the block itself just before the copy. The lifetime of the owner and the block matters more than the copy length. Keep the negated zero-first timestep comparison. It restored the allocation path for unordered values.

## Spellings tried that did not help

Tried caching the header, passing the output handle by value and keeping a track block with its index. None beat looking up the weight after the copy.

## Spelling that fixed it

none
