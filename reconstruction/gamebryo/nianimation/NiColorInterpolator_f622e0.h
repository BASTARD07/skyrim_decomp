// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the member copy has the form of the compared out-of-line NiFloatInterpolator::CopyMembers 0xf612d0 (NiFloatInterpolator_f612d0.cpp); the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess, CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiKeyBasedInterpolator::unk10, a_size, a_dest: GUESS(low) STANDIN; the base, whose constructor and CopyMembers are out of line
// NiColorInterpolator::colorValue, ::colorData, ::lastIndex, NiColorData, NiColorA, NiColorA::red, ::green, ::blue, ::alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_unsetColor: GUESS(low); a read-only colour shared with NiBlendColorInterpolator, as in NiColorInterpolator_f62610.h
// value, old, data, count: GUESS(low); locals of the reference-counted replace, as in the compared NiColorInterpolator::CopyMembers 0xf612d0
// a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiColorData : public NiObject
{
};

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// The value a colour interpolator reports before it has keys.
extern const NiColorA g_unsetColor;

class NiKeyBasedInterpolator : public NiObject
{
public:
    NiKeyBasedInterpolator();

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(NiKeyBasedInterpolator* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
};

class NiColorInterpolator : public NiKeyBasedInterpolator
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiColorInterpolator() :
        colorValue(g_unsetColor),
        colorData(nullptr),
        lastIndex(0)
    {
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copy the base members and the colour value, then take a reference on the source's key data, drop the clone's old key
    // data (deleting it at its last reference) and copy the last key index; inline in CreateClone, as the compared
    // NiFloatInterpolator::CopyMembers 0xf612d0 does out of line.
    void CopyMembers(NiColorInterpolator* a_dest, NiCloningProcess& a_cloning)
    {
        NiKeyBasedInterpolator::CopyMembers(a_dest, a_cloning);
        const NiColorA& value = colorValue;
        a_dest->colorValue = value;
        NiColorData* old = a_dest->colorData;
        NiColorData* data = colorData;
        if (old != data) {
            if (data) {
                // volatile: the key data is shared, so its reference count is updated atomically
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&data->_refCount));
            }
            a_dest->colorData = data;
            if (old) {
                const auto count = static_cast<std::uint32_t>(
                    // volatile: drop the clone's reference atomically; the last one deletes the old key data
                    _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->_refCount)));
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        a_dest->lastIndex = lastIndex;
    }

    NiColorA colorValue;      // 18
    NiColorData* colorData;   // 28
    std::uint32_t lastIndex;  // 30
};
static_assert(sizeof(NiColorInterpolator) == 0x38, "the allocation size the factory requests");
