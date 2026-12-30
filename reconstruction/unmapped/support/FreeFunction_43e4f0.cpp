// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; setting keys from the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43e4f0 Function43e4f0
// Adapted bodies: none
#include "FreeFunction_43e4f0.h"

// The tree receives the shadow flag at bit 8.
constexpr std::uint32_t kTreeReceiveShadowsFlag = 8;

// A node's cached switch child is the first child when it is a NiSwitchNode. When the first child
// is a BSMultiBoundNode, the switch node is its first child. Other children do not yield one.
void Function43e4f0(BSTreeManager*, BSTreeNode* a_tree)
{
    NiAVObject* const firstChild = a_tree ? static_cast<NiAVObject*>(a_tree->children.GetAt(0)) : nullptr;
    if (a_tree->switchNode == nullptr && firstChild != nullptr) {
        const bool isSwitch = firstChild->GetRTTI() == &g_rttiNiSwitchNode331c670;
        if (isSwitch || firstChild->GetRTTI() == &g_rttiMultiBoundNode332e3c0) {
            a_tree->switchNode = nullptr;
            if (isSwitch) {
                a_tree->switchNode = static_cast<NiSwitchNode*>(firstChild);
            } else {
                NiNode* const bounds = firstChild->AsNode();
                if (bounds != nullptr) {
                    NiAVObject* const child = static_cast<NiAVObject*>(bounds->children.GetAt(0));
                    if (child != nullptr && child->GetRTTI() == &g_rttiNiSwitchNode331c670) {
                        a_tree->switchNode = static_cast<NiSwitchNode*>(child);
                    }
                }
            }
        }
    }

    if (a_tree->switchNode != nullptr) {
        if (g_bRenderSkinnedTrees20b0a20 != g_bPickSkinnedTrees20b0a38) {
            a_tree->switchNode->flags &= static_cast<std::uint16_t>(0xFFFE);
        }
        a_tree->midLODStep =
            (g_one1b5be28 - g_fTreesMidLODSwitchDist20d6798) / static_cast<float>(a_tree->switchNode->children._size);
    }
    SetFlagRecurse14e81f0(a_tree, kTreeReceiveShadowsFlag, g_bTreesReceiveShadows20b0a80, true);
}
