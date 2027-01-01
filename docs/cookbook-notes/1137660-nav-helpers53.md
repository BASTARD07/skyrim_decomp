# 0x1137660 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::UnlinkLeaf

<!-- tags: wall/register-schedule -->

- Function: 0x1137660 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::UnlinkLeaf
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 691/691 (aligned_matching_bytes)
- Attempts: 5

## What differed

The first wide traversal moved the first next-link write before each leaf test.

## Spellings tried that did not help

Ported the compact tree traversal to wider node indices, corrected the index alias and factored the right-spine traversal.

## Spelling that fixed it

Share the rightmost path update between both call sites. Assign each successor before stopping on a leaf.
