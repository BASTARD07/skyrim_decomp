// Source exposure: mixed (2013 linker map names; community headers; sibling game-code bodies, fo4-private@1b765c70, through the merged bsshader/ShadowSceneNode_R5CB.h and bscore/BSTArray_4f8890.h; the pinned image listing).
// Code origin: SetSize, DestructItems and ConstructDefaultItems follow BSTArray of the merged reconstruction/bsshader/ShadowSceneNode_R5CB.h; checked against the pinned image listing. The unit was written by unwit1 (closed pull request #3923) and is taken over here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (as the merged bsshader/BSShadowLight_R5CB.cpp names it for SetSize; the sibling text was not checked for this unit)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// BSTArray_861a30, SetSize: SYMBOLS(tesv-2013-map); the map gives BSTArray, the suffix is ours
// ConstructDefaultItems, DestructItems, aiStart, aiCount: SIBLING(fo4-private@1b765c70, author-permission)
// ChangeCount, Element, aiSize, bResult, pItem, count: GUESS(low)
// Point861a30, x, y, z: GUESS(low) STANDIN
// Element861a30, unk00, unk14: GUESS(low) STANDIN; the element type is not identified
// BSTArray::SetSize: SIBLING(fo4-private@1b765c70, author-permission); the adapted body, credited as the merged reconstruction/bsshader/ShadowSceneNode_R5CB.h and its units credit it
// Adapted bodies: BSTArray::SetSize, BSTArray::DestructItems and BSTArray::ConstructDefaultItems, from reconstruction/bsshader/ShadowSceneNode_R5CB.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../unmapped/wrappers/BSTArrayResizeConstruct.h"

// Three floats that start at zero. guess: a point; the shared NiPoint3 declarations leave their members alone.
struct Point861a30
{
    Point861a30() :
        x(0.0F),
        y(0.0F),
        z(0.0F)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point861a30) == 0xC, "Point861a30 size");

// One array element. Only the point has a default value.
struct Element861a30
{
    Element861a30() {}

    std::uint8_t unk00[0x14];  // 00
    Point861a30 unk14;         // 14
};
static_assert(offsetof(Element861a30, unk14) == 0x14, "Element861a30::unk14 offset");
static_assert(sizeof(Element861a30) == 0x20, "Element861a30 size");

// An engine array on the general heap. The merged BSTArray in bscore/BSTArray.h declares neither SetSize nor the calls that make room;
// the one in bsshader/ShadowSceneNode_R5CB.h has both, but always calls ConstructDefaultItems, which this SetSize also has in place.
// SetSize differs from the body there in two ways: the storage calls are the declared functions of BSTArrayHeap, and the case that
// needs no more room stands in ChangeCount. Destroying one of these elements does nothing.
template <class Element>
class BSTArray_861a30 : public BSTArrayHeap
{
public:
    // Gives the array aiSize elements: destroys the ones it loses, constructs the ones it gains. False when there is no room for them.
    bool SetSize(std::uint32_t aiSize)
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
    void ChangeCount(std::uint32_t aiSize)
    {
        if (aiSize < size) {
            DestructItems(aiSize, size - aiSize);
        } else {
            ConstructDefaultItems(size, aiSize - size);
        }
    }

    // Destroys aiCount elements from aiStart on.
    void DestructItems(std::uint32_t aiStart, std::uint32_t aiCount)
    {
        Element* pItem = static_cast<Element*>(data) + aiStart;
        for (std::uint32_t i = 0; i < aiCount; ++i) {
            pItem->~Element();
            ++pItem;
        }
    }

    // Builds aiCount elements from aiStart on.
    void ConstructDefaultItems(std::uint32_t aiStart, std::uint32_t aiCount)
    {
        Element* pItem = static_cast<Element*>(data) + aiStart;
        for (std::uint32_t i = 0; i < aiCount; ++i) {
            new (pItem) Element;
            ++pItem;
        }
    }
};
static_assert(sizeof(BSTArray_861a30<Element861a30>) == 0x18, "BSTArray_861a30 size");
