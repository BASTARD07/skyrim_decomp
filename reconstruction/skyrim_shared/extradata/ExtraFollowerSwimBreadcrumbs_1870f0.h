// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_o2.cpp:852
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_o2.cpp:827 (AddTail)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:210 (names, through the merged bscore/BSSimpleList_1c7780.h, not included here)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:43699 (the same function there)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:39 resembles BSSimpleList::AddTail (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFollowerSwimBreadcrumbs, ExtraFollowerSwimBreadcrumbs::~ExtraFollowerSwimBreadcrumbs, ExtraFollowerSwimBreadcrumbs::GetType, leaderState, leaderLocation, leaderNavMeshID, crumbs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraFollowerSwimBreadcrumb, startLocation, startNavMeshID, endLocation, endNavMeshID, enteringWater, BREADCRUMB_STATE, kInvalid, kOnGround, kInWater: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData, BSExtraData::~BSExtraData, BSExtraData::GetType, IsNotEqual, a_rhs, next, ExtraDataType, NiPoint3, NiPoint3::NiPoint3, NiPoint3::operator=, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateLeaderInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList, BSSimpleList::BSSimpleList, m_item, m_pkNext, AddTail: SIBLING(fo4-private@1b765c70, author-permission)
// kSwimBreadcrumbMemoryContext, a_size, a_item, a_state, a_location, a_navMeshID, last, context, added, crumb: GUESS(low)
// AutoMemContext, MemoryManager: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

enum class ExtraDataType : std::uint32_t;

constexpr std::uint32_t kSwimBreadcrumbMemoryContext = 0x61;

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// A forward list whose first node is part of the list object.
template <class T>
class BSSimpleList
{
public:
    // One node that ends the list.
    BSSimpleList(const T& a_item) : m_item(a_item), m_pkNext(nullptr) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Puts the item behind the last one.
    void AddTail(const T& a_item)
    {
        BSSimpleList* last = this;
        while (last->m_pkNext) {
            last = last->m_pkNext;
        }
        if (last->m_item) {
            last->m_pkNext = new BSSimpleList(a_item);
        } else {
            last->m_item = a_item;
        }
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

class BSExtraData
{
public:
    virtual ~BSExtraData();                                   // 00
    virtual ExtraDataType GetType() const = 0;                // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

enum class BREADCRUMB_STATE
{
    kInvalid = 0,
    kOnGround = 1,
    kInWater = 2,
};

// One place where the leader went into or out of the water.
struct ExtraFollowerSwimBreadcrumb
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiPoint3      startLocation;   // 00
    std::uint32_t startNavMeshID;  // 0C
    NiPoint3      endLocation;     // 10
    std::uint32_t endNavMeshID;    // 1C
    bool          enteringWater;   // 20
};
static_assert(sizeof(ExtraFollowerSwimBreadcrumb) == 0x24, "ExtraFollowerSwimBreadcrumb size");

class ExtraFollowerSwimBreadcrumbs : public BSExtraData
{
public:
    ~ExtraFollowerSwimBreadcrumbs() override;  // 00
    ExtraDataType GetType() const override;    // 01

    bool UpdateLeaderInfo(BREADCRUMB_STATE a_state, NiPoint3 a_location, std::uint32_t a_navMeshID);

    BREADCRUMB_STATE                           leaderState;      // 10
    NiPoint3                                   leaderLocation;   // 14
    std::uint32_t                              leaderNavMeshID;  // 20
    BSSimpleList<ExtraFollowerSwimBreadcrumb*> crumbs;           // 28
};
static_assert(sizeof(ExtraFollowerSwimBreadcrumbs) == 0x38, "ExtraFollowerSwimBreadcrumbs size");
