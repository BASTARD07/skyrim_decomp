# 0x1137390 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::UnlinkLeaf

<!-- tags: construct/loop -->

- Function: 0x1137390 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::UnlinkLeaf
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 718/718 (aligned_matching_bytes)
- Attempts: 6

## What differed

The loop stayed rolled and declaration-only lookups changed spills. Explicit bounds recovered the size but parent branches differed.

## Spellings tried that did not help

Tried a bounds loop, explicit per-axis bounds, short parent lookups and separately compiled node accessors.

## Spelling that fixed it

Use concrete indexed lookups, valid index first in GetParent, explicit bounds and inline SetNext at both rightmost walks.
