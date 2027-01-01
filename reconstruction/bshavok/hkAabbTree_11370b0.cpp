// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; through hkVector4.h, CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11370b0 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::RemoveLeaf
// CI hash: 0x11370b0 ?RemoveLeaf@?$hkAabbTree@UhkAabbTreeAabb16@hkAabbTreeData@@G@@QEAAXG@Z
// 0x1137120 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::RemoveLeaf
// CI hash: 0x1137120 ?RemoveLeaf@?$hkAabbTree@UhkAabbTreeAabb16@hkAabbTreeData@@I@@QEAAXI@Z
// 0x1137180 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::RemoveLeaf
// CI hash: 0x1137180 ?RemoveLeaf@?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@G@@QEAAXG@Z
// 0x11371f0 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::RemoveLeaf
// CI hash: 0x11371f0 ?RemoveLeaf@?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@I@@QEAAXI@Z
// 0x1137390 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::UnlinkLeaf
// 0x1137660 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::UnlinkLeaf
// Adapted bodies: none.
#include "hkAabbTree_11370b0.h"

// The full-coordinate trees use a different bounds operation at 0x1137920 and 0x1137b60.
template <>
hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::Node* hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::UnlinkLeaf(std::uint16_t, std::uint16_t*);
template <>
hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::Node* hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::UnlinkLeaf(std::uint32_t, std::uint32_t*);

// The body is in the template; the image has one copy for each kind of tree.
template void hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::RemoveLeaf(std::uint16_t);
template void hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::RemoveLeaf(std::uint32_t);
template void hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::RemoveLeaf(std::uint16_t);
template void hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::RemoveLeaf(std::uint32_t);

// Unlink a leaf, replace its parent with the sibling and refit the affected ancestors.
template <class Aabb, class Index>
typename hkAabbTree<Aabb, Index>::Node* hkAabbTree<Aabb, Index>::UnlinkLeaf(Index a_leaf, Index* a_freedNode)
{
    NodeManager& nodes = m_nodeManager;
    // RemoveLeaf handles a root leaf separately. Here the leaf always has a parent.
    Node* leaf = nodes.GetLeaf(a_leaf);
    Index parentId = leaf->parentAndFlag & kNoNode;
    Node* parent = nodes.GetParent(parentId);
    Index grandId = parent->parentAndFlag & kNoNode;
    Node* grand = nodes.GetParent(grandId);
    Index second = parent->children[1];
    Index first = parent->children[0];
    Node* left = nodes.GetNode(first);
    Node* right = nodes.GetNode(second);
    // The leaf is one child, so cancelling its bits leaves the other child.
    const auto both = reinterpret_cast<std::uintptr_t>(left) ^ reinterpret_cast<std::uintptr_t>(right);
    Node* sibling = reinterpret_cast<Node*>(both ^ reinterpret_cast<std::uintptr_t>(leaf));
    Index siblingId = first ^ second ^ a_leaf;
    *a_freedNode = parentId;
    // Return the first unchanged ancestor or the root after a full refit.
    Node* result;
    if (grand) {
        int side = nodes.GetNode(grand->children[1]) == parent;
        grand->children[side] = siblingId;
        sibling->parentAndFlag = (sibling->parentAndFlag & kLeafFlag) | grandId;
        result = m_rootNode;
        if (side == 1) {
            nodes.SetNext(nodes.GetNode(grand->children[0]), siblingId);
        }
        // Stop once the bounds are unchanged, otherwise continue towards the root.
        do {
            right = nodes.GetNode(grand->children[1]);
            left = nodes.GetNode(grand->children[0]);
            Aabb merged;
            merged.m_min[0] = left->m_volume.m_min[0] < right->m_volume.m_min[0] ? left->m_volume.m_min[0] : right->m_volume.m_min[0];
            merged.m_max[0] = left->m_volume.m_max[0] > right->m_volume.m_max[0] ? left->m_volume.m_max[0] : right->m_volume.m_max[0];
            merged.m_min[1] = left->m_volume.m_min[1] < right->m_volume.m_min[1] ? left->m_volume.m_min[1] : right->m_volume.m_min[1];
            merged.m_max[1] = left->m_volume.m_max[1] > right->m_volume.m_max[1] ? left->m_volume.m_max[1] : right->m_volume.m_max[1];
            merged.m_min[2] = left->m_volume.m_min[2] < right->m_volume.m_min[2] ? left->m_volume.m_min[2] : right->m_volume.m_min[2];
            merged.m_max[2] = left->m_volume.m_max[2] > right->m_volume.m_max[2] ? left->m_volume.m_max[2] : right->m_volume.m_max[2];
            if (SameBounds(grand->m_volume, merged)) {
                result = grand;
                break;
            }
            grand->m_volume = merged;
            Index ancestor = grand->parentAndFlag & kNoNode;
            grand = nodes.GetParent(ancestor);
        } while (grand);
    } else {
        m_rootNode = sibling;
        sibling->parentAndFlag |= kNoNode;
        result = m_rootNode;
        m_rootIdx = siblingId;
    }
    if (nodes.GetNode(parent->children[0]) == sibling) {
        nodes.SetNext(sibling, parent->next);
    }
    return result;
}

template hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::Node* hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::UnlinkLeaf(std::uint16_t, std::uint16_t*);
template hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::Node* hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::UnlinkLeaf(std::uint32_t, std::uint32_t*);
