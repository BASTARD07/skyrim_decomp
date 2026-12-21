// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ExtraEditorRef3DData, BSExtraData, NiAVObject, NiNode, BSLines, NiRefObject: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraEditorRef3DData::data3D, dataBound: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraEditorRef3DData::~ExtraEditorRef3DData: GUESS(low); CrashLogger PDB mislabels 0x185420 as ctor, but the body detaches children, releases both smart pointers, and restores the BSExtraData vtable.
// NiNode::DetachChild, NiAVObject::parent, NiPointer, DeleteThis, refCount, unk fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Atomic reference count increment.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    void DecRefCount()
    {
        std::uint32_t count = static_cast<std::uint32_t>(
            // Atomic reference count decrement.
            _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)));
        if (count == 0)
        {
            DeleteThis();
        }
    }

    // volatile: reference count updated atomically by interlocked operations.
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (ptr)
        {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        if (ptr != a_rhs)
        {
            if (a_rhs)
            {
                a_rhs->IncRefCount();
            }
            T* oldPtr = ptr;
            ptr = a_rhs;
            if (oldPtr)
            {
                oldPtr->DecRefCount();
            }
        }
        return *this;
    }

    operator T*() const
    {
        return ptr;
    }

    T* operator->() const
    {
        return ptr;
    }

    T* ptr;  // 00
};
static_assert(sizeof(NiPointer<NiRefObject>) == 0x08, "NiPointer size");

class NiAVObject;

class NiNode : public NiRefObject
{
public:
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void DetachChild(NiAVObject* a_child);  // 38 (offset 0x1C0)
};

class NiAVObject : public NiRefObject
{
public:
    std::uint8_t unk10[0x20];  // 10
    NiNode*      parent;       // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

class BSLines : public NiAVObject
{
};

class BSExtraData
{
public:
    virtual ~BSExtraData() {}  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraEditorRef3DData : public BSExtraData
{
public:
    ~ExtraEditorRef3DData() override;  // compared: 0x185420

    NiPointer<NiAVObject> data3D;     // 10
    NiPointer<BSLines>    dataBound;  // 18
};
static_assert(sizeof(ExtraEditorRef3DData) == 0x20, "ExtraEditorRef3DData size");
static_assert(offsetof(ExtraEditorRef3DData, data3D) == 0x10, "data3D offset");
static_assert(offsetof(ExtraEditorRef3DData, dataBound) == 0x18, "dataBound offset");
