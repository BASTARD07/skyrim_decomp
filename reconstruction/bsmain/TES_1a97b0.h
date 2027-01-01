// Source exposure: mixed (Fallout 4 and New Vegas siblings; community declarations; CrashLogger PDB names; merged units of this project; the executable's run-time type information; the pinned image listing; through the included headers, the sources named there).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142814ee0.cpp:610
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:345
// Adapted bodies: the room search in TES::UpdatePortalVisibility, from the search for a light in the first file above (CC0-1.0); TESObjectCELL::GetCellChildAt, from the second file (CC0-1.0); the fade step, from the merged gamebryo/nimain/BSFadeNode_14e5f60
// The base classes of NiCamera, BSMultiBound, BSMultiBoundShape, BSNiNode, BSMultiBoundNode, BSMultiBoundRoom, BSPortalGraph, BSPortalGraphEntry and ShadowSceneNode: EXE_RTTI
// NiPlane, NiFrustumPlanes, normal, constant, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C, NiFrustum, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCamera, BSCullingProcess, BSMultiBoundShape, BSMultiBound, BSNiNode, BSMultiBoundNode, BSMultiBoundRoom, BSPortalGraphEntry, BSPortalGraph, ShadowSceneNode, TESObjectLAND, TESObjectCELL, TESWorldSpace, GridCellArray, InterfaceStrings, UI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetMultiBoundRoom, a_point, multiBound, BSMultiBound::data, BSMultiBound::unk10, camera, planes, portalGraph, gridCells, interiorCell, worldSpace, faderMenu, loadingMenu, a_menuName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// viewFrustum, BSMBCullResult, kCullUntested, kCullVisible, kCullCulled: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// QPointWithin, QRoomRoot, QPortalGraph, spMultiBoundRoomRoot, uiWorldID, pPortalGraphEntry, lMultiBoundRoomList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetCellChildAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TES::UpdatePortalVisibility, ShadowSceneNode::PropagateRoomVisibility, a_room, a_process, a_planes, a_flag, a_bypassCompound, BSPortalGraphEntry::ClearVisibility, ::ClearRoomAccumList, ::SetRoomRoot, ::SetPortalGraph, BSPortalGraph::IsCompatibleEntry, TESObjectCELL::GetCell3D, ::GetLand, IsMenuOpen: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPortalGraph::IsCompatibleEntry is BSPortalGraph::MatchesEntry in gamebryo/nimain/BSPortalGraph_fda6c0.h, on a stand-in of the entry; the CrashLogger and sibling name and the real class are kept here
// ShadowSceneNode::TestGeometryVisibility takes three stand-in classes in bsshader/ShadowSceneNode_Visibility.cpp; the classes the caller holds are declared here
// GetWorldTerrainManager: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TestGeometryVisibility, GetCellSlot, BGSTerrainManager, SetRelativeClipPlanes, ChildNode, kLandNode, kMultiBoundNode, Function2ad340, Function2ad3a0, Function516960, Function516f50, g_interfaceStrings21a05c8, g_shadowSceneNode20d68b0, g_ui219e5c0, g_fadeSeconds20d666c, g_fadeStepLimit20d668c, g_frameSeconds20d68d4, BSMultiBoundShape::cullResult, isFadedIn, every other unk name, every other parameter and local: GUESS(low)
// g_uGridsToLoad2079ea8: OBSERVED; named after the setting that the object holds
// GridCellArray::GetCellSlot is named as in the merged GridCellArray_226c40.cpp; the CrashLogger name is Get
// TESFullName, TESModel: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// fullName, model: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, TESForm: EXE_RTTI; from the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_116fda0.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "gamebryo/nimain/NiNode_ee1330.h"
#include "skyrim_shared/forms/TESForm.h"

class BSMultiBoundRoom;
class BSPortalGraph;

class NiPlane
{
public:
    NiPoint3 normal;    // 00
    float    constant;  // 0C
};

class NiFrustumPlanes
{
public:
    NiPlane       cullingPlanes[6];  // 00
    std::uint32_t activePlanes;      // 60
    std::uint32_t basePlaneStates;   // 64
    std::uint32_t unk68;             // 68
    std::uint32_t unk6C;             // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

// The opening of a camera.
class NiFrustum
{
public:
    float fLeft;    // 00
    float fRight;   // 04
    float fTop;     // 08
    float fBottom;  // 0C
    float fNear;    // 10
    float fFar;     // 14
    bool  bOrtho;   // 18
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

// Partial view: the members behind the opening are left out.
class NiCamera : public NiAVObject
{
public:
    std::uint8_t unk110[0x40];
    NiFrustum    viewFrustum;  // 150
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "NiCamera::viewFrustum offset");

// What is known of a bound after a visibility test.
enum BSMBCullResult : std::uint32_t
{
    kCullUntested = 0,
    kCullVisible = 1,
    kCullCulled = 2
};

// Partial view: the slots that the shape adds are left out.
class BSMultiBoundShape : public NiObject
{
public:
    BSMBCullResult cullResult;  // 10
};
static_assert(offsetof(BSMultiBoundShape, cullResult) == 0x10, "BSMultiBoundShape::cullResult offset");

// Partial view: the two slots that the bound adds are left out.
class BSMultiBound : public NiObject
{
public:
    std::uint32_t      unk10;  // 10
    BSMultiBoundShape* data;   // 18
};
static_assert(offsetof(BSMultiBound, data) == 0x18, "BSMultiBound::data offset");

class BSNiNode : public NiNode
{
};

// Partial view: the slots and members after those used here are left out.
class BSMultiBoundNode : public BSNiNode
{
public:
    virtual BSMultiBoundRoom* GetMultiBoundRoom();                   // 3E
    virtual bool              QPointWithin(const NiPoint3& a_point);  // 3F

    BSMultiBound* multiBound;  // 128
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode::multiBound offset");

// Partial view: its own members are left out.
class BSMultiBoundRoom : public BSMultiBoundNode
{
};

class BSPortalGraphEntry : public NiRefObject
{
public:
    void SetRoomRoot(BSMultiBoundRoom* a_room);   // callee at 0xfd9500
    void ClearRoomAccumList();                    // callee at 0xfd9540
    void ClearVisibility();                       // callee at 0xfd96a0
    void SetPortalGraph(BSPortalGraph* a_graph);  // callee at 0xfd9760

    // The room that the camera was in.
    BSMultiBoundRoom* QRoomRoot() const { return spMultiBoundRoomRoot.get(); }

    std::uint8_t                unk010[0x20];
    NiPointer<BSMultiBoundRoom> spMultiBoundRoomRoot;  // 030
    std::uint8_t                unk038[0x100];
    std::uint32_t               uiWorldID;  // 138
};
static_assert(offsetof(BSPortalGraphEntry, uiWorldID) == 0x138, "BSPortalGraphEntry::uiWorldID offset");

class BSPortalGraph : public NiRefObject
{
public:
    bool IsCompatibleEntry(const BSPortalGraphEntry* a_entry) const;  // callee at 0xfdadb0

    std::uint8_t                          unk10[0x30];
    BSTArray<NiPointer<BSMultiBoundRoom>> lMultiBoundRoomList;  // 40
    std::uint8_t                          unk58[0x68];
    std::uint32_t                         uiWorldID;  // C0
};
static_assert(offsetof(BSPortalGraph, uiWorldID) == 0xC0, "BSPortalGraph::uiWorldID offset");

// Partial view: its base NiCullingProcess is left out; camera and planes are members of the base.
class BSCullingProcess
{
public:
    std::uint8_t        unk00000[0x18];
    NiCamera*           camera;  // 00018
    std::uint8_t        unk00020[0x1C];
    NiFrustumPlanes     planes;  // 0003C
    std::uint8_t        unk000AC[0x300E4];
    BSPortalGraphEntry* pPortalGraphEntry;  // 30190
};
static_assert(offsetof(BSCullingProcess, pPortalGraphEntry) == 0x30190, "BSCullingProcess::pPortalGraphEntry offset");

class ShadowSceneNode : public NiNode
{
public:
    void PropagateRoomVisibility(BSMultiBoundRoom* a_room, BSCullingProcess* a_process, NiFrustumPlanes* a_planes, bool a_flag, bool a_bypassCompound);  // callee at 0x15100b0
    void TestGeometryVisibility(BSMultiBoundNode* a_object, const NiPoint3& a_position, BSCullingProcess* a_process);  // callee at 0x1510c90

    // The graph of the rooms.
    BSPortalGraph* QPortalGraph() const { return portalGraph; }

    std::uint8_t   unk128[0x100];
    BSPortalGraph* portalGraph;  // 228
};

class TESObjectLAND
{
public:
    float Function2ad340() const;          // callee at 0x2ad340, reads the fade
    void  Function2ad3a0(float a_value);   // callee at 0x2ad3a0, writes the fade
};

// The name of a form. Partial view: its own slots are left out.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The model of a form. Partial view: its own slots are left out.
class TESModel : public BaseFormComponent
{
public:
    BSFixedString model;      // 08
    std::uint64_t unk10[3];  // 10
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    // The places of the child nodes under the node of a cell.
    enum ChildNode : std::uint16_t
    {
        kLandNode = 2,
        kMultiBoundNode = 7
    };

    TESObjectLAND* GetLand();          // callee at 0x2bcbf0
    NiNode*        GetCell3D() const;  // callee at 0x2be360

    // A child node of the cell, or null when the cell has no node or the node has no such child.
    NiAVObject* GetCellChildAt(ChildNode a_index) const
    {
        NiNode* node = GetCell3D();
        if (node && a_index < node->children._size) {
            return node->children.GetAt(a_index);
        }
        return nullptr;
    }
};

class BGSTerrainManager
{
public:
    void Function516960(NiCamera* a_camera);  // callee at 0x516960
    void Function516f50(NiCamera* a_camera);  // callee at 0x516f50
};

class TESWorldSpace : public TESForm, public TESFullName, public TESModel
{
public:
    BGSTerrainManager* GetWorldTerrainManager();  // callee at 0x30db20
};

class GridCellArray
{
public:
    TESObjectCELL** GetCellSlot(std::uint32_t a_x, std::uint32_t a_y) const;  // callee at 0x227120
};

// The names of the menus, reduced to the two used here.
class InterfaceStrings
{
public:
    std::uint8_t  unk000[0xC0];
    BSFixedString faderMenu;  // 0C0
    std::uint8_t  unk0C8[0x20];
    BSFixedString loadingMenu;  // 0E8
};
static_assert(offsetof(InterfaceStrings, loadingMenu) == 0xE8, "InterfaceStrings::loadingMenu offset");

class UI
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // callee at 0x1169530
};

extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern ShadowSceneNode*  g_shadowSceneNode20d68b0;   // data at 0x20d68b0
extern UI*               g_ui219e5c0;                // data at 0x219e5c0
extern Setting           g_uGridsToLoad2079ea8;      // data at 0x2079ea8
extern float             g_fadeSeconds20d666c;       // data at 0x20d666c
extern float             g_fadeStepLimit20d668c;     // data at 0x20d668c
extern float             g_frameSeconds20d68d4;      // data at 0x20d68d4

void SetRelativeClipPlanes(const NiFrustumPlanes& a_planes, const NiPoint3& a_origin);  // callee at 0xfdc410

// The world: the loaded cells and what stands around them.
class TES
{
public:
    void UpdatePortalVisibility(BSCullingProcess* a_process);  // compared: 0x1a97b0

    std::uint8_t   unk000[0x78];
    GridCellArray* gridCells;  // 078
    std::uint8_t   unk080[0x40];
    TESObjectCELL* interiorCell;  // 0C0
    std::uint8_t   unk0C8[0x6D];
    bool           unk135;  // 135
    std::uint8_t   unk136[0x12];
    TESWorldSpace* worldSpace;  // 148
};
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES::interiorCell offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "TES::worldSpace offset");
