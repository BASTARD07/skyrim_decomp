# 0x113a170 hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::CastBox

<!-- tags: wall/register-schedule -->

- Function: 0x113a170 hkAabbTreeRayCaster_113a3d0<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::CastBox
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 597/597 (aligned_matching_bytes)
- Attempts: 4

## What differed

A break at the output limit still changed the register for the value and the order of the final vector restores.

## Spellings tried that did not help

Reused the slab reductions, switched the half extents to the shared packed vector and counted leaves with or without a collector.

## Spelling that fixed it

Keep the half extents in a packed register type. Return the current count immediately at the limit after writing the leaf.
