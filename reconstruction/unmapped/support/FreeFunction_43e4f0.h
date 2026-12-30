// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; setting keys from the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiNode, NiAVObject, NiObject, NiObjectNET, NiRTTI, NiTArray, NiPointer: from the shared gamebryo/nimain/NiNode_ee1d60.h, labelled there
// BSTreeNode, NiSwitchNode: CRASHLOGGER_PDB(59818@2026.10.24); the members after the shared NiNode base follow the generated layouts
// BSTreeManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class whose constructor layout the nearby manager uses, only named here
// bEnableTreeAnimations, bForceFullDetail, bRenderSkinnedTrees, bPickSkinnedTrees, bTreesReceiveShadows, fTreesMidLODSwitchDist: GUESS(medium); setting keys read from the image
// g_one1b5be28: GUESS(low); the constant one of the image
// Function43e4f0, SetFlagRecurse14e81f0, a_manager, a_tree: GUESS(low)
// switchNode, midLODStep, unk12A, index, unk174: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1d60.h"

class BSTreeManager;

extern const float g_one1b5be28;

extern const bool g_bEnableTrees20b09d8;
extern const bool g_bEnableTreeAnimations20b09f0;
extern const bool g_bForceFullDetail20b0a08;
extern const bool g_bRenderSkinnedTrees20b0a20;
extern const bool g_bPickSkinnedTrees20b0a38;
extern const bool g_bTreesReceiveShadows20b0a80;
extern const float g_fTreesMidLODSwitchDist20d6798;

extern const NiRTTI g_rttiNiSwitchNode331c670;
extern const NiRTTI g_rttiMultiBoundNode332e3c0;

// A node that shows one of its children at a time. Only the fields this unit reads are named.
class NiSwitchNode : public NiNode
{
public:
    std::uint16_t flags;    // 128
    std::uint16_t unk12A;   // 12A
    std::int32_t  index;    // 12C
};

// A node of the distant tree hierarchy. The fields of BSFadeNode and BSLeafAnimNode between
// the NiNode base and the tree fields are not touched here and stay an unknown range.
class BSTreeNode : public NiNode
{
public:
    std::uint8_t  unknown128[0x48];  // 128: BSFadeNode and BSLeafAnimNode fields
    float         midLODStep;        // 170
    std::uint8_t  unk174[0xC];       // 174
    NiSwitchNode* switchNode;        // 180
};
static_assert(offsetof(BSTreeNode, midLODStep) == 0x170, "BSTreeNode::midLODStep offset");
static_assert(offsetof(BSTreeNode, switchNode) == 0x180, "BSTreeNode::switchNode offset");

// Sets the flag bit 8 on the object and its descendants.
void SetFlagRecurse14e81f0(NiAVObject* a_object, std::uint32_t a_flag, bool a_value, bool a_recurse);  // callee at 0x14e81f0

// Configures a loaded distant tree node: caches the NiSwitchNode that controls its detail,
// derives its mid-detail step from the tree setting and sets the receive-shadows flag on it.
void Function43e4f0(BSTreeManager* a_manager, BSTreeNode* a_tree);  // compared: 0x43e4f0
