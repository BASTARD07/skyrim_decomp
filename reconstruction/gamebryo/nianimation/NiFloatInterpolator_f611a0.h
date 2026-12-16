// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the member copy follows the compared out-of-line NiFloatInterpolator::CopyMembers 0xf612d0 (NiFloatInterpolator_f612d0.cpp); the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess, CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiKeyBasedInterpolator::unk10, a_size, a_dest: GUESS(low) STANDIN; the base, whose constructor and CopyMembers are out of line
// NiFloatInterpolator::floatValue, ::floatData, ::lastIndex, NiFloatData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_unsetFloat: GUESS(low); a read-only float shared with the other float interpolators, as in NiFloatInterpolator_f61520.h
// old, data, count: GUESS(low); locals of the reference-counted replace the compared CopyMembers 0xf612d0 performs
// a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiFloatData : public NiObject
{
};

// The value a float interpolator reports before it has keys.
extern const float g_unsetFloat;

class NiKeyBasedInterpolator : public NiObject
{
public:
    NiKeyBasedInterpolator();

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(NiKeyBasedInterpolator* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
};

class NiFloatInterpolator : public NiKeyBasedInterpolator
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiFloatInterpolator() :
        floatValue(g_unsetFloat),
        floatData(nullptr),
        lastIndex(0)
    {
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copy the base members and the value, then take a reference on the source's key data, drop the clone's old key
    // data (deleting it at its last reference) and copy the last key index; inline in CreateClone, and out of line in
    // the compared 0xf612d0.
    void CopyMembers(NiFloatInterpolator* a_dest, NiCloningProcess& a_cloning)
    {
        NiKeyBasedInterpolator::CopyMembers(a_dest, a_cloning);
        a_dest->floatValue = floatValue;
        NiFloatData* old = a_dest->floatData;
        NiFloatData* data = floatData;
        if (old != data) {
            if (data) {
                // volatile: the key data is shared, so its reference count is updated atomically
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&data->_refCount));
            }
            a_dest->floatData = data;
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

    float floatValue;         // 18
    NiFloatData* floatData;   // 20
    std::uint32_t lastIndex;  // 28
};
static_assert(sizeof(NiFloatInterpolator) == 0x30, "the allocation size the factory requests");
