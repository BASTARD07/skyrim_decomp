# 0x113a8b0 hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::CastWorldRay

<!-- tags: wall/register-schedule -->

- Function: 0x113a8b0 hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::CastWorldRay
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 470/470 (aligned_matching_bytes)
- Attempts: 5

## What differed

The generic reader either reversed the full precision loads or changed the existing 16-bit grid traversal.

## Spellings tried that did not help

Tested a shared coordinate reader and both orders of its output references before separating the world-space traversal.

## Spelling that fixed it

Keep the compact traversal unchanged and use the same slab test with direct world bounds for both full precision index widths.
