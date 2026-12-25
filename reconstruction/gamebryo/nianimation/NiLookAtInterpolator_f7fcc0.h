// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; solved units; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the sibling bodies named in the .cpp, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_d_f4.cpp:227
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_e_o2.cpp:33
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_e_o2.cpp:76
// NiLookAtInterpolator, NiLookAtInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// CopyMembers, NiLookAtInterpolator::NiLookAtInterpolator, Axis, AXIS_X, AXIS_Y, AXIS_Z: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiInterpolator, NiPoint3, NiQuaternion, x, y, z, w, NiPointer, _ptr, BSFixedString, _data, lastTime, a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// emptyLookAtName, lookAt, targetName: GUESS(low); as in NiAVObject_edc850.h and NiLookAtInterpolator.h
// Flags, flags, value, bits, flip, axis, transform, interpolators, kFlip, unk14, a_size, a_dest, a_flip, a_axis, a_lookAt, a_other, a_ptr, old, count: GUESS(low)
// GetFlip, SetFlip, GetAxis, SetAxis: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the look-at controller there, used on the interpolator here
// translate, rotate, scale: GUESS(low); the parts are NiPoint3 and NiQuaternion of the community headers
// Clone: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); CrashLogger gives this callee to NiObject and a merged unit to NiAVObject; the shared NiObject header lacks this overload, so it is declared on the interpolator here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_b_o2.cpp:622 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiAVObject: EXE_RTTI
// NiQuatTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiAVObject;

class BSFixedString
{
public:
    void Copy(const BSFixedString& a_other);  // callee at 0xeb11e0

    const char* _data;  // 00
};

extern const BSFixedString emptyLookAtName;  // rva: 0x331d820

// Holds one reference to an object.
template <class T>
class NiPointer
{
public:
    // Takes over another object and lets go of the old one.
    NiPointer& operator=(T* a_ptr)
    {
        T* old = _ptr;
        if (old != a_ptr) {
            if (a_ptr) {
                // the count is shared between threads
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_ptr->_refCount));
            }
            _ptr = a_ptr;
            if (old) {
                // the count is shared between threads
                const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->_refCount));
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};

class NiPoint3
{
public:
    // Copies the three components.
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiQuaternion
{
public:
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

class NiQuatTransform
{
public:
    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

class NiInterpolator : public NiObject
{
public:
    void            CopyMembers(NiInterpolator* a_dest, NiCloningProcess& a_cloning);  // callee at 0xf6cba0
    NiInterpolator* Clone();                                                           // callee at 0xedc850

    float         lastTime;  // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiLookAtInterpolator : public NiInterpolator
{
public:
    enum Axis : std::int32_t
    {
        AXIS_X = 0,
        AXIS_Y = 1,
        AXIS_Z = 2
    };

    enum : std::uint16_t
    {
        kFlip = 1 << 0
    };

    // The flag word, whole and by its parts.
    union Flags
    {
        std::uint16_t value;
        struct
        {
            std::uint16_t flip : 1;
            std::uint16_t axis : 2;
        } bits;
    };

    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiLookAtInterpolator(NiAVObject* a_lookAt = nullptr, Axis a_axis = AXIS_X, bool a_flip = false);  // callee at 0xf80330

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17; compared: 0xf7fcc0

    bool GetFlip() const { return (flags.value & kFlip) != 0; }

    // Sets or clears the flip flag.
    void SetFlip(bool a_flip)
    {
        if (a_flip) {
            flags.value |= kFlip;
        } else {
            flags.value &= ~kFlip;
        }
    }

    std::uint16_t GetAxis() const { return flags.bits.axis; }
    void          SetAxis(std::uint16_t a_axis) { flags.bits.axis = a_axis; }

    // Copies this interpolator into another one; the interpolators below it are cloned as well.
    void CopyMembers(NiLookAtInterpolator* a_dest, NiCloningProcess& a_cloning)
    {
        NiInterpolator::CopyMembers(a_dest, a_cloning);
        a_dest->flags.value = flags.value;
        // NOTE: original: the flip and the axis are set again after the whole word, as in the cited sibling
        a_dest->SetFlip(GetFlip());
        a_dest->SetAxis(GetAxis());
        a_dest->lookAt = lookAt;
        a_dest->targetName.Copy(emptyLookAtName);
        a_dest->transform = transform;
        for (std::uint32_t i = 0; i < 3; ++i) {
            if (interpolators[i]._ptr) {
                a_dest->interpolators[i] = interpolators[i]._ptr->Clone();
            }
        }
    }

    Flags                     flags;             // 18
    NiAVObject*               lookAt;            // 20
    BSFixedString             targetName;        // 28
    NiQuatTransform           transform;         // 30
    NiPointer<NiInterpolator> interpolators[3];  // 50
};
static_assert(offsetof(NiLookAtInterpolator, transform) == 0x30, "NiLookAtInterpolator::transform offset");
static_assert(sizeof(NiLookAtInterpolator) == 0x68, "NiLookAtInterpolator size");
