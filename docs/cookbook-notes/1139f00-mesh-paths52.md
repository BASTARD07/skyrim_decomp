# 0x1139f00 hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::CastBox

<!-- tags: construct/float -->

- Function: 0x1139f00 hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::CastBox
- Label: GUESS(low)
- Outcome: fixed
- Cause: float-codegen
- Best score: 613/613 (aligned_matching_bytes)
- Attempts: 7

## What differed

The float array version loaded the extents before the broadcast. The final count also skipped hits handled by a collector.

## Spellings tried that did not help

Tried a separate node lookup, split the tree and root tests, then compared the half extent representation with the 32-bit index walk.

## Spelling that fixed it

Use packed extents and separate root checks, count hits independently of output, and return on reaching the limit.
