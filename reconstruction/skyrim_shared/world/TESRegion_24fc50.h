// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; sizes and offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ~TESRegion from fnv_decomp; BSSimpleList::RemoveAll, GetItem and RemoveHead from f3_decomp, with the deallocation parameters of the f4_decomp form (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/region system/tesregion.cpp:219
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_a_o2.cpp:872 (TESRegion::~TESRegion, an unnamed function there; read after drafting, nothing was taken from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:32965 (RemoveHead)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561 (RemoveAll)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_b_o2.cpp:54 (ClearData, the same loop)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161 (RemoveHead with a deallocation function)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:114 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:151 (RemoveHead without parameters, the same steps)
// BSSimpleList, RemoveAll, RemoveHead, GetItem, m_item, m_pkNext, next, node: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// TESRegion, TESRegion::ClearData, TESRegion::Load, TESRegion::InitItemImpl, TESRegion::Validate, a_mod, dataList, pointLists, worldSpace, currentWeather, emittanceColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionDataList, TESRegionPointList, TESWorldSpace, TESWeather, NiColor, red, green, blue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// regionDataList, lastScaleResult, ownsPointMemory, minimums, maximums, distanceInsideAtMax, count, TESRegionData, TESRegionPoint, NiPoint2, x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_delete, a_data, unk10, unk4C: GUESS(low); RemoveAll takes the same two parameters in the merged leaves/SimpleListDeletingDtor.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

// A singly linked list whose first entry lies in the list object itself.
template <class T>
class BSSimpleList
{
public:
    // Frees every entry behind the first.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Empties the list; the entries behind the first go to a_delete, or to delete when there is none.
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        while (m_pkNext) {
            BSSimpleList* next = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = nullptr;
            if (a_delete) {
                a_delete(m_pkNext, a_data);
            } else {
                delete m_pkNext;
            }
            m_pkNext = next;
        }
        m_item = T();
    }

    // The first item, or null when the list is empty.
    T& GetItem() { return m_item; }

    // Drops the first item; the second entry moves into the list object and its old place is freed.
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

class TESRegionData;

// The region's data entries.
struct TESRegionDataList
{
    ~TESRegionDataList();  // callee at 0x250e80

    BSSimpleList<TESRegionData*> regionDataList;  // 00
    bool                         unk10;           // 10
};
static_assert(sizeof(TESRegionDataList) == 0x18, "TESRegionDataList size");

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

struct TESRegionPoint;

// One outline of the region.
class TESRegionPointList : public BSSimpleList<TESRegionPoint*>
{
public:
    ~TESRegionPointList();  // callee at 0x2599f0

    void*         lastScaleResult;      // 10
    bool          ownsPointMemory;      // 18
    NiPoint2      minimums;             // 1C
    NiPoint2      maximums;             // 24
    std::uint32_t distanceInsideAtMax;  // 2C
    std::uint32_t count;                // 30
};
static_assert(sizeof(TESRegionPointList) == 0x38, "TESRegionPointList size");

class TESWorldSpace;
class TESWeather;

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

class TESRegion : public TESForm
{
public:
    ~TESRegion() override;              // 00, deleting destructor compared: 0x24fc50
    void ClearData() override;          // 05
    bool Load(TESFile* a_mod) override;  // 06
    void InitItemImpl() override;       // 13
    virtual bool Validate();            // 3B

    TESRegionDataList*                 dataList;        // 20
    BSSimpleList<TESRegionPointList*>* pointLists;      // 28
    TESWorldSpace*                     worldSpace;      // 30
    TESWeather*                        currentWeather;  // 38
    NiColor                            emittanceColor;  // 40
    std::uint32_t                      unk4C;           // 4C
};
static_assert(offsetof(TESRegion, dataList) == 0x20, "dataList offset");
static_assert(sizeof(TESRegion) == 0x50, "TESRegion size");
