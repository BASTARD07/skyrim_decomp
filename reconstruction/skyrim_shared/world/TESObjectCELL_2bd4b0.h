// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bd4b0 TESObjectCELL::GetOrCreateCell3D
// Adapted bodies: none
// BSMultiBoundNode: EXE_RTTI STANDIN; gamebryo/nimain/HighActorCuller_73c350.h, which has it with the same members, declares BSNiNode, BSMultiBound and NiCullingProcess of its own and cannot stand beside BSMultiBoundAABB_fce760.h
// BSMultiBoundNode::multiBound, ::cullingMode, ::lastAccumTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPortalGraph: EXE_RTTI STANDIN; the merged headers with this class that fit beside NiNode_ee1330.h have neither its constructor nor portalSharedNode
// BSPortalGraph::portalSharedNode, ::cellID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundNode::BSMultiBoundNode, BSPortalGraph::BSPortalGraph, BSPortalGraph::operator new, a_size, BSPortalGraph::unk10, ::unk78, kText_1824538, kText_17f4130: GUESS(low)
// g_unk31def28, g_identityMatrix20ced98, g_saveLoadGame3223e18, gFlags_tls_0x670: GUESS(low); named as in the merged units that use them
// kCell3DMemoryContext, kPortalGraphMemoryContext, kCellStateBuilding3D, kCellStateHas3D, kSaveLoadSkipMask: GUESS(low)
// a_x, a_y, context, result, cell3D, root, bound, box, center, childNode0, childNode1, childNode2, childNode3, dynamicNode, childNode5, childNode6, childNode7, childNode8: GUESS(low)
// childNode9, childNode10, childNode9Ref, childNode10Ref, quadNode, quadBound, s_dynamicNodeName, updateData, wasClear, portalGraph, sharedNode: GUESS(low)
// NiPointer, NiNode, IsInteriorCell, EXTERIOR_DATA, GetExteriorData, GetWorldCoordinates, worldX, worldY, GetCell3D, GetPortalGraph, GetFormID, Function30f620, unk46, Function2cbf50, Function2dac90, Function2c7d20: from skyrim_shared/world/TESObjectCELL.h, labelled there
// BSCPCullingType, NiPoint3, NiUpdateData: from gamebryo/nimain/BSMultiBound_fcdb70.h, labelled there
// NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BSMultiBoundAABB, SetCenter, size, unk18: from gamebryo/nimain/BSMultiBoundAABB_fce760.h, labelled there
// Function615af0: from skyrim_shared/saveload/BGSSaveLoadGame_617030.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../gamebryo/nimain/BSMultiBoundAABB_fce760.h"
#include "../saveload/BGSSaveLoadGame_617030.h"
#include "TESObjectCELL.h"

// A node that is drawn or left out as a whole, by the bound it carries.
class BSMultiBoundNode : public BSNiNode
{
public:
    BSMultiBoundNode();  // callee at 0xff2c90, declared only

    NiPointer<BSMultiBound> multiBound;     // 128
    BSCPCullingType         cullingMode;    // 130
    float                   lastAccumTime;  // 134
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode::multiBound offset");
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");

// The rooms and portals of one loaded cell.
class BSPortalGraph : public NiRefObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSPortalGraph();  // callee at 0xfd9ac0, declared only

    std::uint8_t      unk10[0x60];       // 10
    NiPointer<NiNode> portalSharedNode;  // 70
    std::uint8_t      unk78[0x48];       // 78
    std::uint32_t     cellID;            // C0
};
static_assert(offsetof(BSPortalGraph, portalSharedNode) == 0x70, "BSPortalGraph::portalSharedNode offset");
static_assert(sizeof(BSPortalGraph) == 0xC8, "BSPortalGraph size");

extern std::uint32_t g_unk31def28;  // one bit for each child node of a cell; a set bit hides the node
extern const NiMatrix3 g_identityMatrix20ced98;
extern BGSSaveLoadGame* g_saveLoadGame3223e18;
extern __declspec(thread) std::uint32_t gFlags_tls_0x670;

extern const char kText_1824538[];  // the name of the dynamic node
extern const char kText_17f4130[];  // the name of the shared portal node

// Memory contexts of the scene graph and of the portal graph of a cell.
constexpr std::uint32_t kCell3DMemoryContext = 0x6A;
constexpr std::uint32_t kPortalGraphMemoryContext = 0x1A;

// Values of TESObjectCELL::cellState while the scene graph is built and once it is there.
constexpr std::uint8_t kCellStateBuilding3D = 3;
constexpr std::uint8_t kCellStateHas3D = 4;

// Bits of BGSSaveLoadGame::flags340 with which the call into the save game is left out.
constexpr std::uint32_t kSaveLoadSkipMask = 0x12;

// True for a cell without a place in a world space.
inline bool TESObjectCELL::IsInteriorCell() const
{
    return (cellFlags & 1) != 0;
}

// The exterior data, or null for an interior cell.
inline EXTERIOR_DATA* TESObjectCELL::GetExteriorData() const
{
    return IsInteriorCell() ? nullptr : cellData.exterior;
}

// The south-west corner of an exterior cell; zero for an interior one.
inline void TESObjectCELL::GetWorldCoordinates(float& a_x, float& a_y) const
{
    if (const EXTERIOR_DATA* data = GetExteriorData()) {
        a_x = data->worldX;
        a_y = data->worldY;
    } else {
        a_x = 0.0f;
        a_y = 0.0f;
    }
}

// The root of the cell's scene graph, or null while the cell is not loaded.
inline NiNode* TESObjectCELL::GetCell3D() const
{
    NiNode* result = nullptr;
    if (loadedData) {
        result = loadedData->cell3D;
    }
    return result;
}

// The portal graph of the loaded cell; an interior cell makes its own when it has none.
inline BSPortalGraph* TESObjectCELL::GetPortalGraph()
{
    AutoMemContext context(kPortalGraphMemoryContext);
    if (!loadedData->portalGraph) {
        if (IsInteriorCell()) {
            loadedData->portalGraph = new BSPortalGraph;
            loadedData->portalGraph->cellID = GetFormID();
        } else {
            worldSpace->Function30f620();
            loadedData->portalGraph = nullptr;
        }
    }
    return loadedData->portalGraph;
}
