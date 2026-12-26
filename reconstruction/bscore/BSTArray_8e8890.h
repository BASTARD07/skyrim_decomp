// Source exposure: mixed (2013 linker map names; community headers; sibling game-code bodies, fo4-private@1b765c70, through the merged bsshader/ShadowSceneNode_R5CB.h and bscore/BSTArray_4f8890.h; declarations of gamebryo/nimain/NiPoint3_f23b90.h, leaves/EntryChecks.h, merged headers and unmapped/wrappers/BSTArrayResizeConstruct.h, labelled there; the pinned image listing).
// Code origin: BSTArray of the merged reconstruction/bsshader/ShadowSceneNode_R5CB.h, rewritten as members of an array template with the element types of merged headers; checked against the pinned image listing. The bodies were written by unwit1 (closed pull request #3923, drafted with claude-opus-5-6, claude-sonnet-5-6 and claude-haiku-5-5) and are taken over here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (as the merged bsshader/BSShadowLight_R5CB.cpp names it for SetSize; the sibling text was not checked for this unit)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// BSTArray_8e8890, SetSize: SYMBOLS(tesv-2013-map); the map gives BSTArray, the suffix is ours
// ConstructDefaultItems, DestructItems, aiStart, aiCount: SIBLING(fo4-private@1b765c70, author-permission)
// ChangeCount, Element, aiSize, bResult, pItem, count: GUESS(low)
// BSTArray::SetSize: SIBLING(fo4-private@1b765c70, author-permission); the adapted body, credited as the merged reconstruction/bsshader/ShadowSceneNode_R5CB.h and its units credit it
// Element8e8890, Element8e89d0, unk00, unk08, unk0A, unk10, unk1C: GUESS(low) STANDIN; the element types are not identified
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// ValueSlot, EntryCheckData: from leaves/EntryChecks.h, labelled there
// ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50, BSTArrayHeap: from unmapped/wrappers/BSTArrayResizeConstruct.h, labelled there
// Adapted bodies: BSTArray::SetSize, BSTArray::DestructItems and BSTArray::ConstructDefaultItems, from reconstruction/bsshader/ShadowSceneNode_R5CB.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../gamebryo/nimain/NiPoint3_f23b90.h"
#include "../leaves/EntryChecks.h"
#include "../unmapped/wrappers/BSTArrayResizeConstruct.h"

// A record that combat pathing fills. guess: two values that stand for a place on the navigation mesh, then a point.
// The merged DataOperationsData::WideRow is the same record as its clear helper sees it, without a default value and with the
// leading bytes unnamed.
struct Element8e8890
{
    inline Element8e8890() :
        unk10(0.0F, 0.0F, 0.0F)
    {
    }

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint8_t unk0A[6];  // 0A
    NiPoint3 unk10;       // 10
    std::uint32_t unk1C;  // 1C
};
static_assert(offsetof(Element8e8890, unk10) == 0x10, "Element8e8890::unk10 offset");
static_assert(sizeof(Element8e8890) == 0x20, "Element8e8890 size");

// The second merged record with its default value. guess: the same point, declared as two fields by the merged header.
struct Element8e89d0 : EntryCheckData::ValueSlot
{
    inline Element8e89d0()
    {
        value = 0;
        state = 0;
    }
};
static_assert(sizeof(Element8e89d0) == 0x20, "Element8e89d0 size");

// An engine array on the general heap. The merged BSTArray in bscore/BSTArray.h declares neither SetSize nor the calls that make room.
// Destroying one of these elements does nothing.
template <class Element>
class BSTArray_8e8890 : public BSTArrayHeap
{
public:
    // Gives the array aiSize elements: destroys the ones it loses, constructs the ones it gains. False when there is no room for them.
    inline bool SetSize(std::uint32_t aiSize)
    {
        bool bResult = true;
        if (aiSize == 0) {
            Element* pItem = static_cast<Element*>(data);
            if (pItem) {
                std::uint32_t count = size;
                for (std::uint32_t i = 0; i < count; ++i) {
                    pItem->~Element();
                    ++pItem;
                }
            }
        } else if (aiSize == size) {
            // NOTE: original sets the result again for an unchanged length, although nothing has changed it yet; BSTArray::SetSize of
            // the merged bsshader/ShadowSceneNode_R5CB.h does the same.
            bResult = true;
        } else if (aiSize > capacity) {
            if (!capacity) {
                bResult = ArrayAlloc_ce0cd0(this, aiSize, sizeof(Element));
            } else {
                bResult = ArrayRealloc_ce0d50(this, aiSize, size, 0, 0, sizeof(Element));
            }
            if (bResult) {
                ConstructDefaultItems(size, aiSize - size);
            }
        } else {
            ChangeCount(aiSize);
        }
        if (bResult) {
            size = aiSize;
        }
        return bResult;
    }

    // Destroys the elements past aiSize, or constructs the ones missing up to it; there is room for them already.
    inline void ChangeCount(std::uint32_t aiSize)
    {
        if (aiSize < size) {
            DestructItems(aiSize, size - aiSize);
        } else {
            ConstructDefaultItems(size, aiSize - size);
        }
    }

    // Destroys aiCount elements from aiStart on.
    inline void DestructItems(std::uint32_t aiStart, std::uint32_t aiCount)
    {
        Element* pItem = static_cast<Element*>(data) + aiStart;
        for (std::uint32_t i = 0; i < aiCount; ++i) {
            pItem->~Element();
            ++pItem;
        }
    }

    // Builds aiCount elements from aiStart on.
    inline void ConstructDefaultItems(std::uint32_t aiStart, std::uint32_t aiCount)
    {
        Element* pItem = static_cast<Element*>(data) + aiStart;
        for (std::uint32_t i = 0; i < aiCount; ++i) {
            new (pItem) Element;
            ++pItem;
        }
    }
};
static_assert(sizeof(BSTArray_8e8890<Element8e8890>) == 0x18, "BSTArray_8e8890 size");
