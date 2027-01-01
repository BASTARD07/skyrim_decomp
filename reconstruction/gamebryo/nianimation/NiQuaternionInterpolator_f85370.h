// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, CrashLogger PDB layout, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the member copy has the form of the compared out-of-line NiFloatInterpolator::CopyMembers 0xf612d0 (NiFloatInterpolator_f612d0.cpp); the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiQuaternionInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiKeyBasedInterpolator::unk10, a_size, a_dest: GUESS(low) STANDIN; the base, whose constructor and CopyMembers are out of line
// NiQuaternion, ::w, ::x, ::y, ::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuaternionInterpolator::value, ::rotData, ::lastIndex, NiRotData, g_unsetQuaternion: GUESS(low); as in NiQuaternionInterpolator_f856a0.h, with the value, data pointer and index in that order
// rotation, old, data, count: GUESS(low); locals of the reference-counted replace, as in the compared NiFloatInterpolator::CopyMembers 0xf612d0
// a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiObject.h
// CopyMembers: GUESS(low)
// NiQuaternion layout: CRASHLOGGER_PDB(59818@2026.10.24); through gamebryo/nimain/NiQuaternion_ef8d30.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/NiQuaternion_ef8d30.h"
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiRotData : public NiObject
{
};

// The value a quaternion interpolator reports before it has keys; set up at startup.
extern const NiQuaternion g_unsetQuaternion;

class NiKeyBasedInterpolator : public NiObject
{
public:
    NiKeyBasedInterpolator();

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(NiKeyBasedInterpolator* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
};

class NiQuaternionInterpolator : public NiKeyBasedInterpolator
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiQuaternionInterpolator() :
        value(g_unsetQuaternion),
        rotData(nullptr),
        lastIndex(0)
    {
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copy the base members and the rotation value, then take a reference on the source's key data, drop the clone's old key
    // data (deleting it at its last reference) and copy the last key index; inline in CreateClone, as the compared
    // NiFloatInterpolator::CopyMembers 0xf612d0 does out of line.
    void CopyMembers(NiQuaternionInterpolator* a_dest, NiCloningProcess& a_cloning)
    {
        NiKeyBasedInterpolator::CopyMembers(a_dest, a_cloning);
        const NiQuaternion& rotation = value;
        a_dest->value = rotation;
        NiRotData* old = a_dest->rotData;
        NiRotData* data = rotData;
        if (old != data) {
            if (data) {
                // volatile: the key data is shared, so its reference count is updated atomically
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&data->_refCount));
            }
            a_dest->rotData = data;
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

    NiQuaternion value;       // 18
    NiRotData* rotData;       // 28
    std::uint32_t lastIndex;  // 30
};
static_assert(sizeof(NiQuaternionInterpolator) == 0x38, "the allocation size the factory requests");
