// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's type information; a sibling body named below; merged headers named below; the pinned image listing).
// Code origin: written from the listing; the sort follows the sibling named below; declarations as labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ArrayQuickSortPartition, ArrayQuickSortRecursive, QuickSort and SetCameraPos from the sibling sources below (CC0-1.0); Swap follows bscore/FreeFunction_326a00.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d00920.cpp:372 (the sort), :295 (the array exchanges its elements as raw storage there too)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006e0000_o2.cpp:82303
// ArrayQuickSortPartition, ArrayQuickSortRecursive, QuickSort: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetCameraPos: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); a member there, the object behind the global is not known here
// SceneGraph, ShadowSceneNode, BSLight, BSShadowLight, NiCamera, HighActorCuller, MobIterOperator, BSSceneGraph, PlayerCamera, VATS, TES, Sky, Sun, TESWorldSpace, PlayerCharacter: EXE_RTTI STANDIN; partial views, the merged headers of these classes lack members or methods this function uses
// SceneGraph::camera, NiCamera::port, NiRect, left, right, top, bottom: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bsmain/Main_655a10.h
// TES::interiorCell, TES::sky, Sky::sun, Sky::mode, Mode, kInterior, kSkyDomeOnly, kFull, PlayerCamera::worldFOV, PlayerCamera::firstPersonFOV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Main, Main::unk1D8, VATS::VATSMode, VATS_MODE, kNone, kKillCam, TESWorldSpace::flags, kNoSky, kFixedDimensions, PlayerCharacter::Get3D1, a_firstPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShadowSceneNode::GetShadowCasterLightByIndex, PlayerCamera::GetFirstPersonNodePosition_14084B030: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShadowLight::GetIsFrustumOrDirectionalLight, ShadowSceneNode::activeShadowLights: CRASHLOGGER_PDB(59818@2026.10.24); as in bsshader/FreeFunction_15389b0.h
// ShadowSceneNode::GetShadowLightCount: GUESS(low); as in bsshader/FreeFunction_15389b0.h
// Nearby65fda0, Range65fda0, distance, object, limit, CollectNearby65fda0, g_nearby32307a0: GUESS(low); as in unmapped/support/FreeFunction_65fda0.h, whose TESObjectREFR has no Get3D1
// SceneState34362c0, SceneState34362c0::cameraPosition, ::firstPersonFOV, ::worldFOV, ::firstPersonRoot, ::thirdPersonRoot, ::worldRoot, ::shadowSceneNode, ::sun, ::inKillCam, ::noSky, GetSceneState1537410: GUESS(low); the block of unmapped/support/State34362c0.h with typed members
// SortActorsNearPlayer, Swap, block, a_left, a_right, kFocusShadowMemoryContext, GetWorldFOV, GetFirstPersonFOV, context, Function657c90, HasNoSky30dd90, Function73c720, Function65a400, Function14eca60, Function1537a20, NearerFirst, GetWorldSpace, g_worldBound20d69dc, g_boundsMin3698b38, g_boundsMax3698b48: GUESS(low)
// g_flag33d4c12, g_flag33d4c13, g_flag33d4c14, g_flag33d3da5, g_updateTime219e5f0, g_cameraPosition33d3ce8, g_noPoint20ced88: GUESS(low)
// g_bDisplayBoundingVolumes20b5d08, g_bEnableBoundingVolumeOcclusion20b5d20, g_bPreCullActors20b5df8, g_fMaxFocusShadowMapDistance20d9190: OBSERVED; setting names in the image
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_9_f4_mbstarray.cpp:187
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_a_f4_mbstarray.cpp:58
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:673
// The last three files have similar sort steps; they were not opened while drafting; nothing was adapted from them; CC0-1.0.
// TESFullName, fullName, GetFullNameLength, GetFullName, TESModel, model, textures, addons, numTextures, numAddons: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of TESModel
// TESForm, BaseFormComponent: from the included headers, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nimain/NiNode_ee1330.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/forms/TESForm_180a90.h"

// Four edges of a rectangle.
template <class T>
struct NiRect
{
    T left;    // 00
    T right;   // 04
    T top;     // 08
    T bottom;  // 0C
};

class NiCamera : public NiAVObject
{
public:
    std::uint8_t  unk110[0x64];  // 110
    NiRect<float> port;          // 174
};
static_assert(offsetof(NiCamera, port) == 0x174, "NiCamera::port offset");

// The base of such a root.
class BSSceneGraph : public NiNode
{
};

// The root of one scene, with the camera that looks at it.
class SceneGraph : public BSSceneGraph
{
public:
    NiPointer<NiCamera> camera;  // 128
};
static_assert(offsetof(SceneGraph, camera) == 0x128, "SceneGraph::camera offset");

class BSLight : public NiRefObject
{
public:
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
};

class BSShadowLight : public BSLight
{
public:
    virtual bool GetIsFrustumOrDirectionalLight();  // 04
};

class ShadowSceneNode : public NiNode
{
public:
    BSShadowLight* GetShadowCasterLightByIndex(std::uint32_t a_index);  // callee at 0x150f8b0

    std::uint16_t GetShadowLightCount() const { return static_cast<std::uint16_t>(activeShadowLights.QSize()); }

    std::uint8_t                       unk128[0x20];        // 128
    BSTArray<NiPointer<BSShadowLight>, BSTArrayHeapAllocator> activeShadowLights;  // 148
};
static_assert(offsetof(ShadowSceneNode, activeShadowLights) == 0x148, "ShadowSceneNode::activeShadowLights offset");

// Goes through the actors of one process level.
class MobIterOperator
{
public:
    virtual ~MobIterOperator();  // 00

    std::uint32_t processType;  // 008
    std::uint32_t unk00C;       // 00C
};
static_assert(sizeof(MobIterOperator) == 0x10, "MobIterOperator size");

// Finds out which of the active actors the camera can see.
class HighActorCuller : public MobIterOperator
{
public:
    HighActorCuller();           // callee at 0x73c160
    ~HighActorCuller() override;  // 00; runs at the end of the program
    void Function73c720(NiCamera* a_camera);  // callee at 0x73c720

    std::uint8_t  culler[0x128];      // 010, the culling process that this class uses
    void*         multiBoundNode;     // 138
    void*         multiBound;         // 140
    void*         multiBoundSphere;   // 148
};
static_assert(sizeof(HighActorCuller) == 0x150, "HighActorCuller size");

class PlayerCamera
{
public:
    void GetFirstPersonNodePosition_14084B030(NiPoint3& a_out) const;  // callee at 0x8f8c10

    float GetWorldFOV() const { return worldFOV; }
    float GetFirstPersonFOV() const { return firstPersonFOV; }

    std::uint8_t unk000[0x13C];   // 000
    float        worldFOV;        // 13C
    float        firstPersonFOV;  // 140
};
static_assert(offsetof(PlayerCamera, worldFOV) == 0x13C, "PlayerCamera::worldFOV offset");

class VATS
{
public:
    enum class VATS_MODE : std::uint32_t
    {
        kNone = 0,
        kKillCam = 4
    };

    std::uint8_t unk00[0x20];  // 00
    VATS_MODE    VATSMode;     // 20
};

class Sun;

class Sky
{
public:
    enum class Mode : std::uint32_t
    {
        kNone = 0,
        kInterior,
        kSkyDomeOnly,
        kFull
    };

    std::uint8_t unk000[0x80];   // 000
    Sun*         sun;            // 080
    std::uint8_t unk088[0x134];  // 088
    Mode         mode;           // 1BC
};
static_assert(offsetof(Sky, mode) == 0x1BC, "Sky::mode offset");

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The model file of a form. Partial view: its own slots are left out.
class TESModel : public BaseFormComponent
{
public:
    const char*    model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESWorldSpace : public TESForm, public TESFullName, public TESModel
{
public:
    enum Flag : std::uint8_t
    {
        kNoSky = 1 << 5,
        kFixedDimensions = 1 << 6
    };

    bool HasNoSky30dd90() const;  // callee at 0x30dd90

    std::uint8_t unk58[0x48];  // 58
    std::uint8_t flags;        // A0
};
static_assert(offsetof(TESWorldSpace, flags) == 0xA0, "TESWorldSpace::flags offset");

class TESObjectCELL;

class TES
{
public:
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x1a2610

    std::uint8_t   unk000[0xC0];  // 000
    TESObjectCELL* interiorCell;  // 0C0
    std::uint8_t   unk0C8[0x38];  // 0C8
    Sky*           sky;           // 100
};
static_assert(offsetof(TES, sky) == 0x100, "TES::sky offset");

class PlayerCharacter
{
public:
    virtual ~PlayerCharacter();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
};

// What the render passes need to know about the scene of this frame.
struct SceneState34362c0
{
    NiPoint3         cameraPosition;   // 00
    float            firstPersonFOV;   // 0C
    float            worldFOV;         // 10
    std::uint32_t    unk14;            // 14
    NiAVObject*      firstPersonRoot;  // 18
    NiAVObject*      thirdPersonRoot;  // 20
    SceneGraph*      worldRoot;        // 28
    ShadowSceneNode* shadowSceneNode;  // 30
    Sun*             sun;              // 38
    std::uint8_t     unk40[0x10];      // 40
    bool             inKillCam;        // 50
    bool             noSky;            // 51
};
static_assert(offsetof(SceneState34362c0, noSky) == 0x51, "SceneState34362c0::noSky offset");

// An actor and its squared distance from the player.
struct Nearby65fda0
{
    float           distance;  // 00
    ObjectRefHandle object;    // 04
};
static_assert(sizeof(Nearby65fda0) == 0x8, "Nearby65fda0 size");

struct Range65fda0
{
    const float* limit;  // 00
};

// Keeps the lists of the actors that are worked on.
class ProcessLists
{
public:
    std::uint8_t                                     unk00[0x30];       // 00
    BSTArray<ObjectRefHandle, BSTArrayHeapAllocator> highActorHandles;  // 30
};

SceneState34362c0* GetSceneState1537410();       // callee at 0x1537410
void               Function14eca60();            // callee at 0x14eca60
void               Function1537a20(float a_fov);  // callee at 0x1537a20
std::uint32_t      CollectNearby65fda0(const BSTArray<ObjectRefHandle, BSTArrayHeapAllocator>& a_handles, const Range65fda0& a_range);  // callee at 0x65fda0

extern NiPointer<SceneGraph> g_worldSceneGraph3230740;  // data at 0x3230740
extern NiPointer<NiNode>     g_skyNode;          // data at 0x3230758
extern NiPointer<NiNode>     g_weatherNode;      // data at 0x3230760
extern ShadowSceneNode*      g_shadowSceneNode20d68b0;  // data at 0x20d68b0
extern PlayerCharacter*      g_player3230778;  // data at 0x3230778
extern PlayerCamera*         g_playerCamera31a5478;  // data at 0x31a5478
extern VATS*                 g_vats31a5720;  // data at 0x31a5720
extern TES*                  g_tes32303b8;  // data at 0x32303b8
extern ProcessLists*         g_processLists219e570;  // data at 0x219e570

extern const NiRect<float> g_defaultPort20d6868;  // data at 0x20d6868
extern const NiPoint3      g_noPoint20ced88;  // data at 0x20ced88; every coordinate is the largest float
extern NiBound             g_worldBound20d69dc;  // data at 0x20d69dc
extern NiPoint3            g_boundsMin3698b38;  // data at 0x3698b38
extern NiPoint3            g_boundsMax3698b48;  // data at 0x3698b48
extern NiPoint3            g_cameraPosition33d3ce8;  // data at 0x33d3ce8
extern float               g_updateTime219e5f0;  // data at 0x219e5f0
extern bool                g_flag33d4c12;  // data at 0x33d4c12
extern bool                g_flag33d4c13;  // data at 0x33d4c13
extern bool                g_flag33d4c14;  // data at 0x33d4c14
extern bool                g_flag33d3da5;  // data at 0x33d3da5
extern bool                g_focusShadowsEnabled20d6810;  // data at 0x20d6810
extern BSTArray<Nearby65fda0, BSTArrayHeapAllocator> g_nearby32307a0;  // data at 0x32307a0

extern Setting g_bDisplayBoundingVolumes20b5d08;  // data at 0x20b5d08
extern Setting g_bEnableBoundingVolumeOcclusion20b5d20;  // data at 0x20b5d20
extern Setting g_bPreCullActors20b5df8;  // data at 0x20b5df8
extern Setting g_fMaxFocusShadowMapDistance20d9190;  // data at 0x20d9190

constexpr std::uint32_t kFocusShadowMemoryContext = 0x68;

// The child with the given index, or null when the node has no such child; as in bsmain/Main_655a10.h.
// NOTE: original tests the index here, but this function reads through the result without a null test.
inline NiAVObject* GetChildAt(const NiNode* a_node, std::uint32_t a_index)
{
    if (a_node->children._freeIdx <= a_index) {
        return nullptr;
    }
    return a_node->children._data[a_index];
}

// Puts the nearer actor first.
struct NearerFirst
{
    bool operator()(const Nearby65fda0& a_left, const Nearby65fda0& a_right) const { return a_left.distance < a_right.distance; }
};

// Exchanges two entries as raw storage, as the array of the sibling does; an entry is one block of eight bytes.
inline void Swap(Nearby65fda0& a_left, Nearby65fda0& a_right)
{
    std::uint64_t block;
    static_assert(sizeof(block) == sizeof(Nearby65fda0), "an entry fits the block");
    std::memcpy(&block, &a_left, sizeof(block));
    std::memcpy(&a_left, &a_right, sizeof(block));
    std::memcpy(&a_right, &block, sizeof(block));
}

// Moves everything that belongs behind the first element behind it; returns where that element ends up.
template <class T, class F, class A>
inline std::uint32_t ArrayQuickSortPartition(BSTArray<T, A>& a_array, const F& a_isBefore, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    const T&      pivot = a_array[a_low];
    while (low < high) {
        while (low < high && a_isBefore(pivot, a_array[high])) {
            --high;
        }
        while (low < high && !a_isBefore(pivot, a_array[low])) {
            ++low;
        }
        if (low < high) {
            Swap(a_array[low], a_array[high]);
        }
    }
    Swap(a_array[a_low], a_array[high]);
    return high;
}

// Sorts the elements from a_low to a_high; the instantiation for the nearby actors is at 0x65fcb0.
template <class T, class F, class A>
void ArrayQuickSortRecursive(BSTArray<T, A>& a_array, const F& a_isBefore, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t pivot = ArrayQuickSortPartition(a_array, a_isBefore, a_low, a_high);
        if (pivot != 0) {
            ArrayQuickSortRecursive(a_array, a_isBefore, a_low, pivot - 1);
        }
        if (pivot < a_array.QSize() - 1) {
            ArrayQuickSortRecursive(a_array, a_isBefore, pivot + 1, a_high);
        }
    }
}

// Sorts the whole array.
template <class T, class F, class A>
inline void QuickSort(BSTArray<T, A>& a_array, const F& a_isBefore)
{
    if (a_array.QSize() > 1) {
        ArrayQuickSortRecursive(a_array, a_isBefore, 0, a_array.QSize() - 1);
    }
}

// Collects the actors within a_distance of the player, the nearest first. The largest float means that there is no limit.
inline void SortActorsNearPlayer(float a_distance)
{
    AutoMemContext context(kFocusShadowMemoryContext);
    g_nearby32307a0.ReleaseStorage();
    const float limit = a_distance != FLT_MAX ? a_distance * a_distance : a_distance;
    CollectNearby65fda0(g_processLists219e570->highActorHandles, Range65fda0{ &limit });
    QuickSort(g_nearby32307a0, NearerFirst());
}

// Remembers where the camera of the world stands.
inline void SetCameraPos(NiPoint3 a_position)
{
    g_cameraPosition33d3ce8 = a_position;
}

class Main
{
public:
    Sun* Function657c90();   // compared: 0x657c90
    void Function65a400();   // callee at 0x65a400

    std::uint8_t unk000[0x1D8];  // 000
    bool         unk1D8;         // 1D8
};
static_assert(offsetof(Main, unk1D8) == 0x1D8, "Main::unk1D8 offset");
