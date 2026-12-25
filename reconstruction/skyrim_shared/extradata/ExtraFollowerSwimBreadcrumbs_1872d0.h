// Source exposure: mixed (community declarations; sibling sources cited below and through AutoMemContext.h; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; ExtraFollowerSwimBreadcrumbs::RemoveFirstCrumb was then checked against the cited CC0 Fallout 4 body, and the BSSimpleList bodies and AutoMemContext follow the units named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::~BSSimpleList, after the solved unit bscore/BSSimpleList_14c550.h and the fo4-private lines it cites; BSSimpleList::RemoveHead, with the release callback of the cited Fallout 4 RemoveHead and the branch order of the cited Fallout: New Vegas one.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400beda0.cpp:30
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// ExtraFollowerSwimBreadcrumbs, leaderState, leaderLocation, leaderNavMeshID, crumbs, ExtraFollowerSwimBreadcrumb, startLocation, startNavMeshID, endLocation, endNavMeshID, enteringWater: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData::next, GetType, IsNotEqual, a_rhs, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_item, m_pkNext, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// ExtraFollowerSwimBreadcrumbs::RemoveFirstCrumb, BSSimpleList::RemoveHead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMemoryContext, a_delete, a_data, unk21, unk22, unk24: GUESS(low)
// BSExtraData: STANDIN EXE_RTTI; partial view
// BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSExtraData
{
public:
    virtual ~BSExtraData();                                   // 00
    virtual std::uint32_t GetType() const;                    // 01
    virtual bool          IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// A singly linked list whose head holds the first item itself.
template <class T>
class BSSimpleList
{
public:
    // Deletes the nodes after this one.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);  // callee at 0x17f340, declared only

    // Drops the first item: the second node, if any, moves into the head and is released
    // through a_delete when one is given.
    void RemoveHead(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        if (m_pkNext) {
            BSSimpleList* node = m_pkNext;
            m_pkNext = node->m_pkNext;
            m_item = node->m_item;
            node->m_pkNext = nullptr;
            if (a_delete) {
                a_delete(node, a_data);
            } else {
                delete node;
            }
        } else {
            m_item = T();
        }
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

struct ExtraFollowerSwimBreadcrumb
{
    NiPoint3      startLocation;   // 00
    std::uint32_t startNavMeshID;  // 0C
    NiPoint3      endLocation;     // 10
    std::uint32_t endNavMeshID;    // 1C
    bool          enteringWater;   // 20
    std::uint8_t  unk21;           // 21
    std::uint16_t unk22;           // 22
};
static_assert(sizeof(ExtraFollowerSwimBreadcrumb) == 0x24, "ExtraFollowerSwimBreadcrumb size");

class ExtraFollowerSwimBreadcrumbs : public BSExtraData
{
public:
    // guess: the allocation context of the breadcrumbs.
    static constexpr std::uint32_t kMemoryContext = 0x61;

    void RemoveFirstCrumb();  // compared: 0x1872d0

    std::uint32_t                              leaderState;      // 10
    NiPoint3                                   leaderLocation;   // 14
    std::uint32_t                              leaderNavMeshID;  // 20
    std::uint32_t                              unk24;            // 24
    BSSimpleList<ExtraFollowerSwimBreadcrumb*> crumbs;           // 28
};
static_assert(offsetof(ExtraFollowerSwimBreadcrumbs, crumbs) == 0x28, "crumbs offset");
static_assert(sizeof(ExtraFollowerSwimBreadcrumbs) == 0x38, "ExtraFollowerSwimBreadcrumbs size");
