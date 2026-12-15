// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the pointer assignment follows the layout used by reconstruction/bsshader/BSDistantTreeShaderProperty_1558a10.h of this repository.
// SPDX-License-Identifier: CC0-1.0
// BSWaterShaderProperty, BSWaterShaderProperty::CopyMembers, BSWaterShaderProperty::value88, BSWaterShaderProperty::value8C, BSWaterShaderProperty::value90, BSWaterShaderProperty::value94, BSWaterShaderProperty::value98, BSWaterShaderProperty::value9C, BSWaterShaderProperty::unkA0, BSWaterShaderProperty::sharedData, BSShaderProperty, BSShaderProperty::unk00, BSShaderProperty::CopyBaseMembers, SharedObject, SharedObject::~SharedObject, SharedObject::DeleteThis, SharedObject::Retain, SharedObject::Release, SharedObject::refCount, SharedObject::unk0C, SharedPointer, SharedPointer::ptr, SharedPointer::operator=, kNoReferences: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Atomic increment of a shared counter.
extern "C" long _InterlockedIncrement(long volatile* a_addend);

// Atomic decrement of a shared counter.
extern "C" long _InterlockedDecrement(long volatile* a_addend);

constexpr long kNoReferences = 0;

// Reference-counted object with a virtual delete slot.
class SharedObject
{
public:
    virtual ~SharedObject();  // 00
    virtual void DeleteThis();  // 01

    // Counts one more reference.
    void Retain()
    {
        _InterlockedIncrement(reinterpret_cast<long*>(&refCount));  // shared atomic reference count
    }

    // Drops one reference and deletes the object when none remain.
    void Release()
    {
        const long count = _InterlockedDecrement(reinterpret_cast<long*>(&refCount));  // shared atomic reference count
        if (count == kNoReferences) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(SharedObject, refCount) == 0x08, "refCount offset");

class SharedPointer
{
public:
    // Takes a reference on the new object and releases the old one.
    SharedPointer& operator=(const SharedPointer& a_rhs)
    {
        SharedObject* const old = ptr;
        SharedObject* const next = a_rhs.ptr;
        if (old != next) {
            if (next) {
                next->Retain();
            }
            ptr = next;
            if (old) {
                old->Release();
            }
        }
        return *this;
    }

    SharedObject* ptr;  // 00
};

class BSShaderProperty
{
public:
    // Copies the base members into the destination.
    void CopyBaseMembers(BSShaderProperty* a_dst);

    std::uint8_t unk00[0x88];  // 00
};

class BSWaterShaderProperty : public BSShaderProperty
{
public:
    // Copies the base members, six values and the shared pointer into the destination.
    void CopyMembers(BSWaterShaderProperty* a_dst);  // compared: 0x152c1d0

    std::uint32_t value88;  // 88
    std::uint32_t value8C;  // 8C
    std::uint32_t value90;  // 90
    std::uint32_t value94;  // 94
    std::uint32_t value98;  // 98
    std::uint32_t value9C;  // 9C
    std::uint8_t unkA0[0x10];  // A0
    SharedPointer sharedData;  // B0
};
static_assert(offsetof(BSWaterShaderProperty, sharedData) == 0xB0, "sharedData offset");
