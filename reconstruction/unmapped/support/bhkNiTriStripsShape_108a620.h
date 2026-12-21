// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// bhkNiTriStripsShape, bhkNiTriStripsShape::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiObjectPtr, StripsEntry, StripsHolder, NiStream, bhkShapeCollection, DeleteThis, ReadLinkIDCount, ReadLinkID, LinkObject, GetStripsHolder, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, refCount, ptr, data, unk08, unk00, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiObject
{
public:
    virtual ~NiObject();
    virtual void DeleteThis();  // 0x08

    long refCount;  // 0x08
};
static_assert(offsetof(NiObject, refCount) == 0x08, "refCount offset");

struct NiObjectPtr
{
    NiObjectPtr& operator=(NiObject* a_next)
    {
        NiObject* old = ptr;
        if (old != a_next) {
            if (a_next != nullptr) {
                // Atomically increment reference count on newly linked object.
                _InterlockedIncrement(&a_next->refCount);
            }
            ptr = a_next;
            if (old != nullptr) {
                // Atomically decrement reference count on replaced object before deletion.
                const std::uint32_t remaining = static_cast<std::uint32_t>(_InterlockedDecrement(&old->refCount));
                if (remaining == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    NiObject* ptr;  // 0x00
};
static_assert(sizeof(NiObjectPtr) == 0x08, "NiObjectPtr size");

struct StripsEntry
{
    NiObjectPtr data;          // 0x00
    std::uint8_t unk08[0x08];  // 0x08
};
static_assert(sizeof(StripsEntry) == 0x10, "StripsEntry size");

struct StripsHolder
{
    std::uint8_t unk00[0x10];  // 0x00
    StripsEntry* entries;      // 0x10
};
static_assert(offsetof(StripsHolder, entries) == 0x10, "entries offset");

class NiStream
{
public:
    std::uint32_t ReadLinkIDCount();
    NiObject* ReadLinkID();
};

class bhkShapeCollection
{
public:
    virtual ~bhkShapeCollection();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual StripsHolder* GetStripsHolder(std::uint32_t* a_outFlag);  // 0x178

    void LinkObject(NiStream& a_stream);
};

class bhkNiTriStripsShape : public bhkShapeCollection
{
public:
    void LinkObject(NiStream& a_stream);  // compared: 0x108a620
};
