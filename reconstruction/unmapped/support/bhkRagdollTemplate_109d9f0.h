// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// bhkRagdollTemplate, bhkRagdollTemplate::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectBase_109d9f0, NiStream, NiStream::ReadLinkID, NiRefObject, NiPointer, bhkRagdollTemplateData: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiStream
{
public:
    void* ReadLinkID();  // 0xee5390
};

class NiRefObject
{
public:
    virtual ~NiRefObject();   // 00
    virtual void DeleteThis();  // 08

    std::int32_t refCount;  // 08
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

class NiObjectBase_109d9f0 : public NiRefObject
{
public:
    virtual void LinkObject(NiStream& a_stream);  // 0xef98c0
};

class bhkRagdollTemplateData : public NiObjectBase_109d9f0
{
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs != nullptr) {
                // Atomically increment reference count on newly assigned object.
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_rhs->refCount));
            }
            ptr = a_rhs;
            if (old != nullptr) {
                // Atomically decrement reference count on replaced object before deletion.
                const long remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->refCount));
                if (remaining == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

class bhkRagdollTemplate : public NiObjectBase_109d9f0
{
public:
    void LinkObject(NiStream& a_stream) override;  // compared: 0x109d9f0

    std::uint64_t                      unk10;  // 10
    NiPointer<bhkRagdollTemplateData>* data;   // 18
    std::uint64_t                      unk20;  // 20
    std::uint32_t                      count;  // 28
};
static_assert(offsetof(bhkRagdollTemplate, data) == 0x18, "bhkRagdollTemplate::data offset");
static_assert(offsetof(bhkRagdollTemplate, count) == 0x28, "bhkRagdollTemplate::count offset");
