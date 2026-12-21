// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiFloatInterpolator, NiFloatInterpolator::Collapse, NiFloatData, NiKeyBasedInterpolator, NiInterpolator, NiObject, NiRefObject: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// NiFloatKey, NiPointer, NiFloatData::numKeys, keys, type, keySize, NiFloatInterpolator::floatValue, floatData, g_invalidFloat, DeleteThis, refCount, fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const float g_invalidFloat;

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
        // Atomic reference count decrement.
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0)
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

class NiObject : public NiRefObject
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
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiObjectNET : public NiObject
{
};

struct NiFloatKey
{
    NiFloatKey* GetKeyAt(std::uint32_t a_index, std::uint8_t a_keySize)
    {
        return reinterpret_cast<NiFloatKey*>(
            reinterpret_cast<std::uint8_t*>(this) + static_cast<std::uint32_t>(a_keySize) * a_index);
    }

    float time;   // 00
    float value;  // 04
};
static_assert(offsetof(NiFloatKey, value) == 0x04, "NiFloatKey::value offset");

class NiFloatData : public NiObject
{
public:
    std::uint32_t numKeys;  // 10
    std::uint32_t unk14;    // 14
    NiFloatKey*   keys;     // 18
    std::uint32_t type;     // 20
    std::uint8_t  keySize;  // 24
};
static_assert(offsetof(NiFloatData, numKeys) == 0x10, "numKeys offset");
static_assert(offsetof(NiFloatData, keys) == 0x18, "keys offset");
static_assert(offsetof(NiFloatData, type) == 0x20, "type offset");
static_assert(offsetof(NiFloatData, keySize) == 0x24, "keySize offset");

class NiInterpolator : public NiObject
{
public:
    virtual void Slot25();                                                            // 25
    virtual void Slot26();                                                            // 26
    virtual void Slot27();                                                            // 27
    virtual void Slot28();                                                            // 28
    virtual bool Update(float a_time, NiObjectNET* a_interpTarget, float& a_value);   // 29 (+0x148)
    virtual void Slot2A();                                                            // 2A
    virtual void Slot2B();                                                            // 2B
    virtual void Slot2C();                                                            // 2C
    virtual void Slot2D();                                                            // 2D
    virtual void Slot2E();                                                            // 2E
    virtual void Slot2F();                                                            // 2F
    virtual void Slot30();                                                            // 30
    virtual void Slot31();                                                            // 31
    virtual void Slot32();                                                            // 32
    virtual void Slot33();                                                            // 33
    virtual void Slot34();                                                            // 34
    virtual void Slot35();                                                            // 35
    virtual void Slot36();                                                            // 36
    virtual bool AlwaysUpdate() const;                                                // 37 (+0x1B8)

    float lastTime;  // 10
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiKeyBasedInterpolator : public NiInterpolator
{
};
static_assert(sizeof(NiKeyBasedInterpolator) == 0x18, "NiKeyBasedInterpolator size");

class NiFloatInterpolator : public NiKeyBasedInterpolator
{
public:
    void Collapse();  // compared: 0xf61890

    float                  floatValue;  // 18
    NiPointer<NiFloatData> floatData;   // 20
    std::uint32_t          lastIdx;     // 28
};
static_assert(sizeof(NiFloatInterpolator) == 0x30, "NiFloatInterpolator size");
static_assert(offsetof(NiFloatInterpolator, floatValue) == 0x18, "floatValue offset");
static_assert(offsetof(NiFloatInterpolator, floatData) == 0x20, "floatData offset");
