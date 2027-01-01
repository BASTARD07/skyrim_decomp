// Source exposure: mixed (Fallout 4 sibling; New Vegas sibling; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units of this project; the pinned image listing; through the included headers, the sources named there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_8_f4.cpp:315
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_7_f4.cpp:184 (BGSSaveLoadGame::GetLoading)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tes.cpp:2784
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_a_o2.cpp:1244 (similar body: TES::UpdateGridLights; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: TES::LeaveInterior, from the Fallout 4 counterpart; TES::GetLandGeometry, from the New Vegas counterpart and its own recorded body 0x1a5760 (Function1a5760 in the merged bsmain/TES_1a4170.cpp); TES::InitDistantTextureBlending, as its recorded body 0x1aa1a0 (merged bsmain/TES.cpp); BGSSaveLoadGame::GetLoading (all CC0-1.0); TES::IsCellLoaded, FloatToIntFloor and FloorPosition, from the merged bsmain/TES_1a4170
// TES, BSPortalGraph, bhkWorld, TESWorldSpace, TESObjectLAND, TESObjectCELL, GridCellArray, Sky, ShadowSceneNode, BGSSaveLoadGame, TESWaterSystem, PlayerCharacter, ProcessLists, TESDataHandler, BGSTerrainManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views of the members this unit reads
// BGSLocation, BGSLightingTemplate, TES::gridCells, ::objRoot, ::lodLandRoot, ::interiorCell, ::interiorBuffer, ::sky, ::worldSpace, Sky::Mode, ::Flags, ::kNone, ::kInterior, ::kSkyDomeOnly, ::kFull, ::kHideSky, ::extLightingOverride, ::mode, ::flags, CellState, kAttached, cellState, TESObjectLAND::loadedData, ShadowSceneNode::portalGraph, TESWorldSpace::lightingTemplate, BGSSaveLoadGame::flags, unk00, unk0E8, unk10, unk128, a_x, a_y, a_position, a_arg2, a_cell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::currentGridX, ::currentGridY, ::currentQueuedX, ::currentQueuedY, ::saveGridX, ::saveGridY, ::allowUnusedPurge, ::GetLoadedCell, ::UpdateGridForPosition, ::PurgeBufferedCells, ::ActivateAllSubmergedReferencesIslands, ::UpdateLandLODBlendFlags, TESWorldSpace::AttachPortalGraph, TESObjectCELL::FinishAttach, ::GetLocation, ShadowSceneNode::ClearLightArrays, ::ClearLights_Flagged, TESWaterSystem::ResetWaterDisplacementSimulation, TESObjectCELL::GetLand, ToggleLoadingMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky::SetMode, TES::LeaveInterior, ::GetLandGeometry, ::IsInteriorBuffered, ::InitDistantTextureBlending, ::UpdateGridLights, ::bRunningCellTests, ::bRunningCellTests2, IOManager, ModelLoader, ModelLoader::IsFileQueuedForCell, NavMeshObstacleManager, NavMeshObstacleManager::ForceUpdateAllObstacles, PlayerCharacter::ReAddLights, BGSTerrainManager::Show, ::Update, ::UPDATE_FORCE, TESWorldSpace::GetSkyCell, GridCellArray::HasAllCellsLoaded, ::AttachAllLand3D, ::AttachToWorld, TESObjectCELL::AttachToWorld, ::Detach, ::ChangeProcessLevel, ::GetPortalGraph, TESWaterSystem::bUpdateWater, BGSSaveLoadGame::GetLoading, TESDataHandler::UnloadCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSTerrainManager::UpdateMode, GridCellArray::GetCellSlot, ShadowSceneNode::CollectLitGeometry, TES::SetWorldSpace, TESWorldSpace::HidesSky, Sky::SetHidden, ProcessLists::RemoveFinishedSyncs, ::Function77d7b0, ::Function77df10, ShadowSceneNode::ResetScene, TESObjectLAND::GetGeometryAt, ::Function2b2c60, TESObjectCELL::kLoaded, ::Function2c18e0, ::GetReferenceCount, ::referenceCapacity, ::referenceFreeCount, bhkWorld::Function104df50, ::Function104df60, ::unkC701, IOManager::Functionfc6be0, FloatToIntFloor, FloorPosition, TES::IsCellLoaded, kUnsetGrid, kCellLength, Function14ebf00, Function99fb20, Functionfd6590, unk000, unk030, unk090, unk0D0, unk108, unk139, unk13D, unk1C0, unk45: GUESS(low)
// g_saveLoadGame3223e18, g_exteriorHavokWorld21a0598, g_ioManager331f570, g_modelLoader219e5e8, g_obstacleManager21a05a8, g_player3230778, g_processLists219e570, g_shadowSceneNode20d68b0, g_dataHandler219ded8, g_waterSystem21a05e8, g_tes32303b8, g_bPreemptivelyUnloadCells2077730, g_uInteriorCellBuffer2077748, g_iLargeIntRefCount2077c58, g_uGridsToLoad2079ea8, g_loadedCenter20d6958, g_fadeCenter20d6960, g_fadeDistance20d6968, g_20d68d0, g_loadedGridSize33d3d98, g_hasTerrainLOD33d3d8a, g_landFading33d3d94, g_flag219e5f5: GUESS(low)
// a_flag, a_mode, a_root, a_arg, a_arg1, a_arg3, a_arg4, a_load, a_choice, a_hidden, a_portalGraph, a_option, a_interior, a_value, a_open, a_location, a_worldSpace, a_resetGrid, whole, state, cell, land, skyCell, i: GUESS(low)
// TESWorldSpace::GetWorldTerrainManager: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// The base class of ShadowSceneNode: EXE_RTTI
// NiAVObject, NiNode, NiPoint2, NiPoint3, NiUpdateData: from the included header, labelled there
// GridCellArray::GetCellSlot is named as in the merged GridCellArray_226c40.cpp; the CrashLogger name is Get
// Actor, Character, TESFullName, TESModel, TESObjectREFR: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphEvent, BSTransformDeltaEvent, LOADED_REF_DATA, bhkCharacterMoveFinishEvent, angle, fullName, location, model, objectReference, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0010, unk058, unk30, unk70: GUESS(low)
// ActorState, ActorValueOwner, BSFixedString, BSHandleRefObject, BSTEventSink, BaseFormComponent, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, MagicTarget, NiObject, TESBoundObject, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTEventSink.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiAVObject_193770.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"

class BGSLightingTemplate;
class BGSLocation;
class BSPortalGraph;
class BSTransformDeltaEvent;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

// The physics world of the outside.
class bhkWorld : public NiObject
{
public:
    void Function104df50();             // callee at 0x104df50, raises the lock count
    void Function104df60(bool a_flag);  // callee at 0x104df60, lowers the lock count

    std::uint8_t unk0010[0xC6F1];
    bool         unkC701;  // C701
};

class BGSTerrainManager
{
public:
    enum UpdateMode : std::uint32_t
    {
        UPDATE_FORCE = 1
    };

    static void Show();                                                         // callee at 0x516b80
    void        Update(const NiPoint3& a_position, const UpdateMode& a_mode);  // callee at 0x5160c0

    std::uint8_t unk00[0x10];
    void*        unk10;  // 10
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

class TESWorldSpace : public TESForm, public TESFullName, public TESModel
{
public:
    void               AttachPortalGraph();  // callee at 0x30fc40
    BGSTerrainManager* GetWorldTerrainManager();  // callee at 0x30db20
    bool               HidesSky() const;     // callee at 0x30dd90
    TESObjectCELL*     GetSkyCell();         // callee at 0x311640

    std::uint8_t         unk058[0x108];     // 058
    BGSLightingTemplate* lightingTemplate;  // 160
};

class TESObjectLAND
{
public:
    NiAVObject* GetGeometryAt(const NiPoint3& a_position);  // callee at 0x2b0f50
    void        Function2b2c60();                           // callee at 0x2b2c60

    std::uint8_t unk00[0x40];
    void*        loadedData;  // 40
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum class CellState : std::uint8_t
    {
        kLoaded = 4,
        kAttached = 7
    };

    void           ChangeProcessLevel(bool a_arg1, bool a_arg2);  // callee at 0x2c09a0
    BGSLocation*   GetLocation() const;                           // callee at 0x2bb180
    TESObjectLAND* GetLand();                                     // callee at 0x2bcbf0
    void           AttachToWorld(NiNode* a_root);                 // callee at 0x2bcef0
    void           Function2c18e0(bool a_choice);                 // callee at 0x2c18e0
    void           FinishAttach(bool a_load);                     // callee at 0x2c1f60
    void           Detach(bool a_arg);                            // callee at 0x2c73b0
    BSPortalGraph* GetPortalGraph() const;                        // callee at 0x2caec0

    // How many references the cell holds.
    std::uint32_t GetReferenceCount() const { return referenceCapacity - referenceFreeCount; }

    std::uint8_t  unk30[0x14];  // 30
    CellState     cellState;  // 44
    std::uint8_t  unk45[0x4F];
    std::uint32_t referenceCapacity;   // 94
    std::uint32_t referenceFreeCount;  // 98
};
static_assert(offsetof(TESObjectCELL, referenceCapacity) == 0x94, "TESObjectCELL::referenceCapacity offset");

class GridCellArray
{
public:
    TESObjectCELL** GetCellSlot(std::uint32_t a_x, std::uint32_t a_y) const;                    // callee at 0x227120
    bool            HasAllCellsLoaded() const;                                          // callee at 0x227210
    void            AttachAllLand3D();                                                  // callee at 0x227510
    void            AttachToWorld(NiNode* a_root, std::uint32_t a_x, std::uint32_t a_y);  // callee at 0x227710
};

class Sky
{
public:
    enum Mode : std::uint32_t
    {
        kNone = 0,
        kInterior = 1,
        kSkyDomeOnly = 2,
        kFull = 3
    };

    enum Flags : std::uint32_t
    {
        kHideSky = 1 << 7
    };

    void SetMode(Mode a_mode);  // callee at 0x411660

    // Hides the sky or shows it again.
    void SetHidden(bool a_hidden)
    {
        if (a_hidden) {
            flags |= kHideSky;
        } else {
            flags &= ~kHideSky;
        }
    }

    std::uint8_t         unk000[0x28];
    BGSLightingTemplate* extLightingOverride;  // 028
    std::uint8_t         unk030[0x18C];
    Mode                 mode;  // 1BC
    std::uint8_t         unk1C0[0x1C];
    std::uint32_t        flags;  // 1DC
};
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky::flags offset");

class ShadowSceneNode : public NiNode
{
public:
    void CollectLitGeometry();                              // callee at 0x1516f50
    void ClearLightArrays();                                // callee at 0x150e090
    void ClearLights_Flagged(bool a_arg1, bool a_arg2);     // callee at 0x150f340
    void ResetScene(BSPortalGraph* a_portalGraph);          // callee at 0x1511980

    std::uint8_t   unk128[0x100];
    BSPortalGraph* portalGraph;  // 228
};

class BGSSaveLoadGame
{
public:
    // Whether a saved game is being loaded.
    bool GetLoading() const { return (flags >> 1) & 1; }

    std::uint8_t  unk000[0x340];
    std::uint32_t flags;  // 340
};

class TESWaterSystem
{
public:
    void ResetWaterDisplacementSimulation();  // callee at 0x52af40

    std::uint8_t unk00[0xC6];
    bool         bUpdateWater;  // C6
};

class IOManager
{
public:
    void Functionfc6be0(std::uint32_t a_option);  // callee at 0xfc6be0
};

class ModelLoader
{
public:
    bool IsFileQueuedForCell(TESObjectCELL* a_cell);  // callee at 0x197410
};

class NavMeshObstacleManager
{
public:
    void ForceUpdateAllObstacles();  // callee at 0x4ca020
};

// What is placed, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed object. Partial view: its own slots are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A person or a creature. Partial view: the members of its own are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

// A person. Partial view.
class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    void ReAddLights();  // callee at 0x755070
};

class ProcessLists
{
public:
    void Function77d7b0();      // callee at 0x77d7b0
    void Function77df10();      // callee at 0x77df10
    void RemoveFinishedSyncs();  // callee at 0x77e050
};

class TESDataHandler
{
public:
    void UnloadCell(TESObjectCELL* a_cell);  // callee at 0x1bbc80
};

extern BGSSaveLoadGame*        g_saveLoadGame3223e18;         // data at 0x3223e18
extern bhkWorld**              g_exteriorHavokWorld21a0598;   // data at 0x21a0598
extern IOManager*              g_ioManager331f570;            // data at 0x331f570
extern ModelLoader*            g_modelLoader219e5e8;          // data at 0x219e5e8
extern NavMeshObstacleManager* g_obstacleManager21a05a8;      // data at 0x21a05a8
extern PlayerCharacter*        g_player3230778;               // data at 0x3230778
extern ProcessLists*           g_processLists219e570;         // data at 0x219e570
extern ShadowSceneNode*        g_shadowSceneNode20d68b0;      // data at 0x20d68b0
extern TESDataHandler*         g_dataHandler219ded8;          // data at 0x219ded8
extern TESWaterSystem*         g_waterSystem21a05e8;          // data at 0x21a05e8
extern Setting                 g_bPreemptivelyUnloadCells2077730;  // data at 0x2077730
extern Setting                 g_uInteriorCellBuffer2077748;  // data at 0x2077748
extern Setting                 g_iLargeIntRefCount2077c58;    // data at 0x2077c58
extern Setting                 g_uGridsToLoad2079ea8;         // data at 0x2079ea8

// What the drawing code keeps about the loaded part of the land.
extern NiPoint2      g_loadedCenter20d6958;       // data at 0x20d6958
extern NiPoint2      g_fadeCenter20d6960;         // data at 0x20d6960
extern float         g_fadeDistance20d6968;       // data at 0x20d6968
extern float         g_20d68d0;                   // data at 0x20d68d0
extern std::uint32_t g_loadedGridSize33d3d98;     // data at 0x33d3d98
extern bool          g_hasTerrainLOD33d3d8a;      // data at 0x33d3d8a
extern bool          g_landFading33d3d94;         // data at 0x33d3d94
extern bool          g_flag219e5f5;               // data at 0x219e5f5

void Function14ebf00(char a_interior);                                                 // callee at 0x14ebf00
void Function99fb20();                                                                 // callee at 0x99fb20
void Functionfd6590(std::uint8_t a_value);                                             // callee at 0xfd6590
void ToggleLoadingMenu(bool a_open, BGSLocation* a_location, bool a_arg3, bool a_arg4);  // callee at 0x1a6540

// A grid coordinate that no cell has, so that the next update starts over.
constexpr std::int32_t kUnsetGrid = 0x7FFFFFFF;

// The side of an outside cell, in world units.
constexpr float kCellLength = 4096.0f;

// The next whole number below a coordinate.
inline std::int32_t FloatToIntFloor(float a_value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    return static_cast<std::int32_t>(a_value - whole >= 0.0f ? whole : whole - 1.0f);
}

// The whole coordinates of a position. On the border of a cell a number above the position counts to the cell before, as in the recorded body 0x1a5760 (merged bsmain/TES_1a4170.cpp).
inline void FloorPosition(const NiPoint3& a_position, std::int32_t& a_x, std::int32_t& a_y)
{
    a_x = FloatToIntFloor(a_position.x);
    a_y = FloatToIntFloor(a_position.y);
    if (a_x % 4096 == 0 && !(a_position.x >= static_cast<float>(a_x))) {
        --a_x;
    }
    if (a_y % 4096 == 0 && !(a_position.y >= static_cast<float>(a_y))) {
        --a_y;
    }
}

// The world: the loaded cells and what stands around them.
class TES
{
public:
    void           LeaveInterior(const NiPoint3& a_position);                              // compared: 0x1a30a0
    void           UpdateGridForPosition(const NiPoint3& a_position, bool a_flag);         // callee at 0x1a0630
    void           PurgeBufferedCells();                                                   // callee at 0x1a1da0
    void           SetWorldSpace(TESWorldSpace* a_worldSpace, bool a_resetGrid);           // callee at 0x1a2620
    TESObjectCELL* GetLoadedCell(std::int32_t a_x, std::int32_t a_y);                      // callee at 0x1a3a00
    void           ActivateAllSubmergedReferencesIslands();                                // callee at 0x1aa240
    void           UpdateLandLODBlendFlags();                                              // callee at 0x1ab970

    // Whether an outside cell is ready for use; with the flag, only when it is attached or about to be.
    bool IsCellLoaded(const TESObjectCELL* a_cell, bool a_flag) const
    {
        if (!a_cell) {
            return false;
        }
        // States 3 to 5 are those of a loaded cell, 6 and 7 those of a cell in the shown world.
        const std::uint8_t state = static_cast<std::uint8_t>(a_cell->cellState);
        if (state < 3) {
            return false;
        }
        if (state <= 5) {
            return !a_flag;
        }
        return state <= 7;
    }

    // The land that lies under a position, or null when its cell is not loaded.
    NiAVObject* GetLandGeometry(const NiPoint3& a_position)
    {
        std::int32_t x;
        std::int32_t y;
        FloorPosition(a_position, x, y);
        TESObjectCELL* cell = GetLoadedCell(x >> 12, y >> 12);
        if (IsCellLoaded(cell, false)) {
            return cell->GetLand()->GetGeometryAt(a_position);
        }
        return nullptr;
    }

    // Whether a cell is among the inside cells that are kept in memory.
    bool IsInteriorBuffered(TESObjectCELL* a_cell) const
    {
        for (std::uint32_t i = 0; i < g_uInteriorCellBuffer2077748.data.u; ++i) {
            if (interiorBuffer[i] == a_cell) {
                return true;
            }
        }
        return false;
    }

    // Prepares the blend from the near land to the far land in every loaded cell.
    void InitDistantTextureBlending()
    {
        for (std::uint32_t x = 0; x < g_uGridsToLoad2079ea8.data.u; ++x) {
            for (std::uint32_t y = 0; y < g_uGridsToLoad2079ea8.data.u; ++y) {
                TESObjectCELL* cell = *gridCells->GetCellSlot(x, y);
                if (cell) {
                    TESObjectLAND* land = cell->GetLand();
                    if (land && land->loadedData) {
                        cell->GetLand()->Function2b2c60();
                    }
                }
            }
        }
    }

    // Lets every attached cell bring its lights up to date, the sky cell included.
    void UpdateGridLights()
    {
        for (std::uint32_t x = 0; x < g_uGridsToLoad2079ea8.data.u; ++x) {
            for (std::uint32_t y = 0; y < g_uGridsToLoad2079ea8.data.u; ++y) {
                TESObjectCELL* cell = *gridCells->GetCellSlot(x, y);
                if (cell && cell->cellState == TESObjectCELL::CellState::kAttached) {
                    cell->Function2c18e0(true);
                }
            }
        }
        if (worldSpace) {
            TESObjectCELL* skyCell = worldSpace->GetSkyCell();
            if (skyCell && skyCell->cellState == TESObjectCELL::CellState::kAttached) {
                skyCell->Function2c18e0(true);
            }
        }
        g_shadowSceneNode20d68b0->ClearLights_Flagged(true, true);
    }

    std::uint8_t    unk000[0x78];
    GridCellArray*  gridCells;    // 078
    NiNode*         objRoot;      // 080
    NiNode*         lodLandRoot;  // 088
    std::uint8_t    unk090[0x20];
    std::int32_t    currentGridX;    // 0B0
    std::int32_t    currentGridY;    // 0B4
    std::int32_t    currentQueuedX;  // 0B8
    std::int32_t    currentQueuedY;  // 0BC
    TESObjectCELL*  interiorCell;    // 0C0
    TESObjectCELL** interiorBuffer;  // 0C8
    std::uint8_t    unk0D0[0x10];
    std::int32_t    saveGridX;  // 0E0
    std::int32_t    saveGridY;  // 0E4
    std::uint8_t    unk0E8[0x18];
    Sky*            sky;  // 100
    std::uint8_t    unk108[0x2F];
    bool            bRunningCellTests;   // 137
    bool            bRunningCellTests2;  // 138
    std::uint8_t    unk139[3];
    bool            allowUnusedPurge;  // 13C
    std::uint8_t    unk13D[0xB];
    TESWorldSpace*  worldSpace;  // 148
};
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES::interiorCell offset");
static_assert(offsetof(TES, bRunningCellTests) == 0x137, "TES::bRunningCellTests offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "TES::worldSpace offset");

extern TES* g_tes32303b8;  // data at 0x32303b8
