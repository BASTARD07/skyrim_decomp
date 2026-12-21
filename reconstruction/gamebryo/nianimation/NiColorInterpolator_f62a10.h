// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing and CrashLogger PDB layout.
// SPDX-License-Identifier: CC0-1.0
// NiColorInterpolator, NiColorInterpolator::Collapse, NiColorData, NiColorA, NiColorKey: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColorRefObject, NiColorDataPtr, g_invalidColorA, NiColorKeyType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

enum class NiColorKeyType : std::uint32_t
{
    kNoInterp = 0,
    kLinear = 1,
    kBez = 2,
    kTCB = 3,
    kEuler = 4,
    kStep = 5
};

struct NiColorA
{
    float r; // 00
    float g; // 04
    float b; // 08
    float a; // 0C

    bool operator==(const NiColorA& a_rhs) const
    {
        return r == a_rhs.r && g == a_rhs.g && b == a_rhs.b && a == a_rhs.a;
    }
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

extern const NiColorA g_invalidColorA; // external global at 0x20cf2d0

struct NiColorKey
{
    float    time;  // 00
    NiColorA value; // 04
};
static_assert(sizeof(NiColorKey) == 0x14, "NiColorKey size");
static_assert(offsetof(NiColorKey, value) == 0x04, "NiColorKey::value offset");

class NiColorRefObject
{
public:
    virtual ~NiColorRefObject();
    virtual void DeleteThis(); // 01 (+0x08)

    void IncRefCount()
    {
        // Atomically increment reference count.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Atomically decrement reference count and delete on zero.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount; // 08
};
static_assert(sizeof(NiColorRefObject) == 0x10, "NiColorRefObject size");
static_assert(offsetof(NiColorRefObject, refCount) == 0x08, "NiColorRefObject::refCount offset");

class NiColorData : public NiColorRefObject
{
public:
    std::uint32_t  numKeys; // 10
    NiColorKey*    keys;    // 18
    NiColorKeyType keyType; // 20
    std::uint8_t   keySize; // 24

    NiColorKey* GetAnim(std::uint32_t& a_numKeys, NiColorKeyType& a_type, std::uint8_t& a_size) const
    {
        a_numKeys = numKeys;
        a_type = keyType;
        a_size = keySize;
        return keys;
    }
};
static_assert(sizeof(NiColorData) == 0x28, "NiColorData size");
static_assert(offsetof(NiColorData, numKeys) == 0x10, "NiColorData::numKeys offset");
static_assert(offsetof(NiColorData, keys) == 0x18, "NiColorData::keys offset");
static_assert(offsetof(NiColorData, keyType) == 0x20, "NiColorData::keyType offset");
static_assert(offsetof(NiColorData, keySize) == 0x24, "NiColorData::keySize offset");

class NiColorDataPtr
{
public:
    operator NiColorData*() const { return ptr; }
    NiColorData* operator->() const { return ptr; }

    NiColorDataPtr& operator=(NiColorData* a_rhs)
    {
        if (ptr != a_rhs) {
            if (a_rhs != nullptr) {
                a_rhs->IncRefCount();
            }
            NiColorData* old = ptr;
            ptr = a_rhs;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    NiColorData* ptr; // 00
};
static_assert(sizeof(NiColorDataPtr) == 0x08, "NiColorDataPtr size");

class NiColorInterpolator
{
public:
    virtual ~NiColorInterpolator();
    virtual void Collapse(); // compared: 0xf62a10

    std::uint8_t   unk08[0x10]; // 08
    NiColorA       colorValue;  // 18
    NiColorDataPtr colorData;   // 28
    std::uint32_t  lastIndex;   // 30
};
static_assert(sizeof(NiColorInterpolator) == 0x38, "NiColorInterpolator size");
static_assert(offsetof(NiColorInterpolator, colorValue) == 0x18, "NiColorInterpolator::colorValue offset");
static_assert(offsetof(NiColorInterpolator, colorData) == 0x28, "NiColorInterpolator::colorData offset");
