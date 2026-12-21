// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class declarations and layout names from community headers and CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiRefObject::IncRefCount, NiPointer, NiPointer::_ptr, NiAVObject, NiNode, NiTArray, NiTObjectArray, NiNode::DetachAllChildren: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::DetachAllChildren, parentIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, unk0C, unk10, parent, unk3C, data, capacity, freeRunStart, size, growthSize, children, RemoveAll: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiNode;

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Atomic reference count increment.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Atomic reference count decrement.
        long count = _InterlockedDecrement(&refCount);
        if (count == 0)
        {
            DeleteThis();
        }
    }

    // volatile: reference count is updated atomically with interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

template <class T>
class NiPointer
{
public:
    NiPointer(T* a_object = nullptr) : _ptr(a_object)
    {
        if (_ptr)
        {
            _ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (_ptr)
        {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr)
        {
            if (a_rhs._ptr)
            {
                a_rhs._ptr->IncRefCount();
            }
            T* old = _ptr;
            _ptr = a_rhs._ptr;
            if (old)
            {
                old->DecRefCount();
            }
        }
        return *this;
    }

    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object)
        {
            if (a_object)
            {
                a_object->IncRefCount();
            }
            T* old = _ptr;
            _ptr = a_object;
            if (old)
            {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};

class NiAVObject : public NiRefObject
{
public:
    std::uint8_t unk10[0x20];   // 10
    NiNode* parent;             // 30
    std::uint32_t parentIndex;  // 38
    std::uint8_t unk3C[0xD4];   // 3C
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(offsetof(NiAVObject, parentIndex) == 0x38, "NiAVObject::parentIndex offset");

template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    void RemoveAll()
    {
        for (std::uint16_t i = 0; i < freeRunStart; ++i)
        {
            data[i] = T(0);
        }
        freeRunStart = 0;
        size = 0;
    }

    T* data;                     // 08
    std::uint16_t capacity;      // 10
    std::uint16_t freeRunStart;  // 12
    std::uint16_t size;          // 14
    std::uint16_t growthSize;    // 16
};
static_assert(sizeof(NiTArray<NiPointer<NiAVObject>>) == 0x18, "NiTArray size");

class NiNode : public NiAVObject
{
public:
    void DetachAllChildren();  // compared: 0x24dce0

    NiTArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
