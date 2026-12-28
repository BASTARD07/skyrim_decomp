// Source exposure: mixed (community declarations; sibling names, through merged units; CrashLogger PDB names and layouts; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IsLargeEnough has the test of BoxOwner::UpdateIsLarge in the merged unmapped/support/BoxOwner_4d0830.cpp. The origin check reports NiPoint3::operator- (src/RE/N/NiPoint3.cpp:33) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshObstacleManager, BSNavmeshObstacleData, NavMesh, BSNavmesh, TESForm, TESChildCell: EXE_RTTI; partial views, only what the compared code uses is declared
// NavMeshObstacleManager::UpdateObstacle, ObstacleTaskData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the merged NavMeshObstacleManager_4cb340.h and ObstacleTaskData_4d6110.h
// BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); only named
// NiPoint3, NiPoint3::operator-, NiPoint3::NiPoint3, x, y, z, a_x, a_y, a_z, a_rhs, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSScrapArray, BSTSmartPointer, BSIntrusiveRefCounted, BSTArrayAllocatorFunctor: from bscore/BSScrapArray.h; NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; labelled there
// g_minHeight20b3270, g_minWidth20b3288: GUESS(low); the number is an address
// GetTaskData4ce6f0, AddOperation4d5680, UpdateBounds4cf4a0, FindNavMeshes4d42d0, GetInfo11deea0: GUESS(low); the number is an address
// ObstacleOperationType4cdfb0, kAdd, kRemove: GUESS(low); the values are from the image, the meanings from where they are used
// IsLargeEnough, height, width, size, index, navmeshes, navmesh, last, info, AddUnchecked4cdfb0, boundsMin, boundsMax, isLarge, navmeshInfos, a_info, a_obstacle, a_operation, a_navmeshes, a_array, a_item: GUESS(low)
// unk10, unk1B, unk1C, unk94: GUESS(low); placeholders, purpose unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPointer_f54030.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"

struct BSNavmeshInfo;

extern float g_minHeight20b3270;  // data at 0x20b3270
extern float g_minWidth20b3288;   // data at 0x20b3288

struct NiPoint3
{
    // Sets the three parts.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Gives the difference of each part.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESChildCell
{
public:
    virtual ~TESChildCell();  // 00
};

class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00

    BSNavmeshInfo* GetInfo11deea0() const;  // callee at 0x11deea0
};

// A navigation mesh as a game form.
class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
};

// One obstacle, with its bounds and the navigation meshes it is cut into.
class BSNavmeshObstacleData : public NiRefObject
{
public:
    void UpdateBounds4cf4a0();  // callee at 0x4cf4a0

    std::uint8_t             unk10[0x6C];   // 10
    NiPoint3                 boundsMin;     // 7C
    NiPoint3                 boundsMax;     // 88
    std::uint32_t            unk94;         // 94
    bool                     isLarge;       // 98
    BSTArray<BSNavmeshInfo*> navmeshInfos;  // A0
};
static_assert(offsetof(BSNavmeshObstacleData, isLarge) == 0x98, "BSNavmeshObstacleData::isLarge offset");
static_assert(offsetof(BSNavmeshObstacleData, navmeshInfos) == 0xA0, "BSNavmeshObstacleData::navmeshInfos offset");

// Tells whether an obstacle is large enough to matter. Twice the least height is enough. With less than that, but at least
// the least height, the two widths decide.
// BUG: the second width counts when it is too small, not when it is large enough.
inline bool IsLargeEnough(const NiPointer<BSNavmeshObstacleData>& a_obstacle)
{
    const float    height = g_minHeight20b3270;
    const float    width = g_minWidth20b3288;
    const NiPoint3 size = a_obstacle->boundsMax - a_obstacle->boundsMin;
    if (size.z >= height + height || (size.z >= height && (size.x >= width || !(size.y >= width)))) {
        return true;
    }
    return false;
}

// What is to be done with an obstacle on a navigation mesh.
enum ObstacleOperationType4cdfb0 : std::uint32_t
{
    kAdd = 0x11,
    kRemove = 0x21
};

// The changes queued for one navigation mesh.
class ObstacleTaskData
{
public:
    void AddOperation4d5680(NiPointer<BSNavmeshObstacleData>& a_obstacle, ObstacleOperationType4cdfb0 a_operation);  // callee at 0x4d5680
};

// Collects the navigation meshes that the bounds of an obstacle touch.
void FindNavMeshes4d42d0(NiPointer<BSNavmeshObstacleData>& a_obstacle, BSScrapArray<BSTSmartPointer<NavMesh>>& a_navmeshes);  // callee at 0x4d42d0

// Appends a copy of an element. NOTE: unlike BSTArray::Add it does not test the index, so running out of memory is not handled.
template <class T>
inline void AddUnchecked4cdfb0(BSTArray<T>& a_array, const T& a_item)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array._capacity, sizeof(T));
    new (a_array.data() + index) T(a_item);
}

// Keeps the navigation meshes up to date with the obstacles on them.
class NavMeshObstacleManager
{
public:
    void UpdateObstacle(NiPointer<BSNavmeshObstacleData>& a_obstacle);  // compared: 0x4cdfb0

    ObstacleTaskData* GetTaskData4ce6f0(BSNavmeshInfo* a_info);  // callee at 0x4ce6f0
};
