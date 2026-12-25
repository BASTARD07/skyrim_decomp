// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; solved units; the pinned image listing).
// Code origin: adapted from the sibling bodies named in the .cpp, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_1_o2.cpp:535
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_1_o2.cpp:580
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_o2.cpp:690
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_d_f4.cpp:55
// BSPSysArrayEmitter, NiPSysVolumeEmitter, NiTPrimitiveArray, NiTMallocInterface, NiObjectNET, NiAVObject: EXE_RTTI
// BSPSysArrayEmitter::BSPSysArrayEmitter, BSPSysArrayEmitter::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// CopyMembers, GetAt, SetAt, SetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// _data, _capacity, _freeIdx, _size, _growthSize, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifier, name, order, target, active, NiParticleSystem, BSFixedString, BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiPSysEmitter: EXE_RTTI
// speed, speedVariance, declination, declinationVariance, planarAngle, planarAngleVariance, initialColor, initialRadius, radiusVariance, lifeSpan, lifeSpanVariance: GUESS(low); as in the merged gamebryo/niparticle/NiPSysEmitter_fa0290.h
// NiPointer::Release: GUESS(low)
// linkedObject: GUESS(low); as in the merged gamebryo/niparticle/NiPSysVolumeEmitter.h
// NiPSysModifier::unk1C, NiPSysModifier::unk29, NiPSysModifier::unk2A, NiPSysModifier::unk2C, NiPSysEmitter::unk30, NiPSysEmitter::unk6C: GUESS(low)
// emitterObjects, unk78, unk7C, a_size, a_dest, a_index, a_element, a_other, a_object, object, old, count, index, null: GUESS(low)
// GetSize, a_cloning: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_5_f4.cpp:130 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiSwitchNode.h:18 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:263 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c4ce0.cpp:529 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_8_f4.cpp:339 resembles NiTArray::SetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiTArray: STANDIN EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiParticleSystem;

// Partial views: the members are not declared.
class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
};

// Holds one reference to an object.
template <class T>
class NiPointer
{
public:
    // Starts out empty.
    NiPointer() : _ptr(nullptr) {}

    // Releases the object still held.
    ~NiPointer()
    {
        if (_ptr) {
            Release(_ptr);
        }
    }

    // Shares the object of another pointer and lets go of the old one.
    NiPointer& operator=(const NiPointer& a_other)
    {
        T* old = _ptr;
        T* object = a_other._ptr;
        if (old != object) {
            if (object) {
                // the count is shared between threads
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&object->_refCount));
            }
            _ptr = object;
            if (old) {
                Release(old);
            }
        }
        return *this;
    }

    bool operator==(const NiPointer& a_other) const { return _ptr == a_other._ptr; }
    bool operator!=(const NiPointer& a_other) const { return _ptr != a_other._ptr; }

    // Gives up one reference to an object.
    static void Release(T* a_object)
    {
        // the count is shared between threads
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&a_object->_refCount));
        if (count == 0) {
            a_object->DeleteThis();
        }
    }

    T* _ptr;  // 00
};

// Takes an array's storage from the engine heap; only the name is used here.
template <class T>
class NiTMallocInterface;

template <class T, class Interface>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    void SetSize(std::uint32_t a_size);  // callee at 0xfe2070

    std::uint32_t GetSize() const { return _freeIdx; }
    const T&      GetAt(std::uint32_t a_index) const { return _data[a_index]; }

    // Writes one entry and keeps the count of entries that are not null.
    void SetAt(std::uint32_t a_index, const T& a_element)
    {
        static const T null;  // one empty entry for every call, as in the merged gamebryo/nimain/NiTArrayfa3e90.h
        if (a_index >= _freeIdx) {
            _freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != null) {
                ++_size;
            }
        } else if (a_element != null) {
            if (_data[a_index] == null) {
                ++_size;
            }
        } else if (_data[a_index] != null) {
            --_size;
        }
        _data[a_index] = a_element;
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T, NiTMallocInterface<T>>
{
public:
    ~NiTPrimitiveArray() override;  // 00
};

class BSFixedString
{
public:
    const char* _data;  // 00
};

// Partial view: the virtual functions are not declared.
class NiPSysModifier : public NiObject
{
public:
    BSFixedString     name;    // 10
    std::uint32_t     order;   // 18
    std::uint32_t     unk1C;   // 1C
    NiParticleSystem* target;  // 20
    bool              active;  // 28
    std::uint8_t      unk29;   // 29
    std::uint16_t     unk2A;   // 2A
    std::uint32_t     unk2C;   // 2C
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

// Partial view: the virtual functions are not declared.
class NiPSysEmitter : public NiPSysModifier
{
public:
    std::uint32_t unk30;                // 30
    float         speed;                // 34
    float         speedVariance;        // 38
    float         declination;          // 3C
    float         declinationVariance;  // 40
    float         planarAngle;          // 44
    float         planarAngleVariance;  // 48
    float         initialColor[4];      // 4C
    float         initialRadius;        // 5C
    float         radiusVariance;       // 60
    float         lifeSpan;             // 64
    float         lifeSpanVariance;     // 68
    std::uint32_t unk6C;                // 6C
};
static_assert(sizeof(NiPSysEmitter) == 0x70, "NiPSysEmitter size");

// Partial view: the virtual functions are not declared.
class NiPSysVolumeEmitter : public NiPSysEmitter
{
public:
    void CopyMembers(NiPSysVolumeEmitter* a_dest, NiCloningProcess& a_cloning);  // callee at 0xfc0300

    NiAVObject* linkedObject;  // 70
};
static_assert(sizeof(NiPSysVolumeEmitter) == 0x78, "NiPSysVolumeEmitter size");

class BSPSysArrayEmitter : public NiPSysVolumeEmitter
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSPSysArrayEmitter();  // callee at 0xfe1390

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17; compared: 0xfe0960

    // Copies this emitter into another one; both then share the objects particles start from.
    void CopyMembers(BSPSysArrayEmitter* a_dest, NiCloningProcess& a_cloning)
    {
        NiPSysVolumeEmitter::CopyMembers(a_dest, a_cloning);

        std::uint32_t index = emitterObjects.GetSize();
        if (index != 0) {
            a_dest->emitterObjects.SetSize(index);
            while (index--) {
                a_dest->emitterObjects.SetAt(index, emitterObjects.GetAt(index));
            }
        }
    }

    std::uint32_t                            unk78;           // 78
    std::uint32_t                            unk7C;           // 7C
    NiTPrimitiveArray<NiPointer<NiAVObject>> emitterObjects;  // 80
};
static_assert(offsetof(BSPSysArrayEmitter, emitterObjects) == 0x80, "BSPSysArrayEmitter::emitterObjects offset");
static_assert(sizeof(BSPSysArrayEmitter) == 0x98, "BSPSysArrayEmitter size");
