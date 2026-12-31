// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through bscore/LockFreeRing_78bc10.h; FO4 symbol and sibling hints through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; LockFreeRing and AutoMemContext reused from included headers.
// SPDX-License-Identifier: CC0-1.0
// AutoWater_520cb0, AutoWaterSingleton_520cb0, Entry_520cb0, WaterRing_520cb0, EntryBlock_520cb0, WaterArrayAlloc_520cb0, WaterArrayBase_520cb0, WaterArray_520cb0, NiRefObject_520cb0, NiAVObject_520cb0, NiNode_520cb0, WaterPtr_520cb0, ModelArgs_520cb0, FormatString_520cb0, DemandModel_520cb0, g_autoWater_520cb0, g_meshesDir_520cb0, g_waterNifFmt_520cb0, g_ripplesNifFmt_520cb0: GUESS(low) STANDIN
// IncRefCount, DecRefCount, DeleteThis, get, entries, block, ringA, ringB, array2028, data, capacity, size, defaultWater, defaultRipples, children, childCount, refCount, ptr, unk00, unk04, unk08, unk09, unk0A, unk0B, unk0C, unk10, unk110, unk120, a_rhs, a_buf, a_size, a_fmt, a_path, a_model, a_args: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/LockFreeRing_78bc10.h"

class AutoWater_520cb0;

extern AutoWater_520cb0* g_autoWater_520cb0;     // external: 0x21a05e0
extern const char        g_meshesDir_520cb0[];   // external: 0x1815f18
extern const char        g_waterNifFmt_520cb0[]; // external: 0x18e3b90
extern const char        g_ripplesNifFmt_520cb0[]; // external: 0x18e3bb8

class AutoWaterSingleton_520cb0
{
public:
    AutoWaterSingleton_520cb0()
    {
        g_autoWater_520cb0 = reinterpret_cast<AutoWater_520cb0*>(this);
    }

    ~AutoWaterSingleton_520cb0();  // callee at 0x522680

    std::uint8_t unk00;  // 00
};

struct Entry_520cb0
{
    Entry_520cb0();   // callee at 0x5225d0
    ~Entry_520cb0();  // callee at 0x522710

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(Entry_520cb0) == 0x20, "Entry_520cb0 size");

struct WaterRing_520cb0 : public LockFreeRing<Entry_520cb0, 256>
{
    WaterRing_520cb0()
    {
        std::memset(slots, 0, sizeof(slots));
        readClaim = 0;
        writeComplete = 0;
        readComplete = 0;
        writeClaim = 0;
    }
};

struct EntryBlock_520cb0
{
    EntryBlock_520cb0()
    {
        for (std::size_t i = 0; i < 0x80; ++i) {
            ringB.Push(&entries[i]);
        }
    }

    ~EntryBlock_520cb0();  // callee at 0x522690

    Entry_520cb0     entries[0x80];  // 0000
    WaterRing_520cb0 ringA;          // 1000
    WaterRing_520cb0 ringB;          // 1810
};
static_assert(sizeof(EntryBlock_520cb0) == 0x2020, "EntryBlock_520cb0 size");

struct WaterArrayAlloc_520cb0
{
    WaterArrayAlloc_520cb0();   // callee at 0xce0cb0
    ~WaterArrayAlloc_520cb0();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint64_t capacity;  // 08
};
static_assert(sizeof(WaterArrayAlloc_520cb0) == 0x10, "WaterArrayAlloc_520cb0 size");

struct WaterArrayBase_520cb0
{
    WaterArrayBase_520cb0();  // callee at 0xce0970

    std::uint32_t size;  // 00
};

struct WaterArray_520cb0 : public WaterArrayAlloc_520cb0, public WaterArrayBase_520cb0
{
    WaterArray_520cb0() = default;
    ~WaterArray_520cb0();  // callee at 0x5225e0
};
static_assert(sizeof(WaterArray_520cb0) == 0x18, "WaterArray_520cb0 size");

class NiRefObject_520cb0
{
public:
    virtual ~NiRefObject_520cb0();  // 00
    virtual void DeleteThis();      // 01

    void IncRefCount()
    {
        // Reference count is shared across threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Reference count is shared across threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(NiRefObject_520cb0, refCount) == 0x08, "NiRefObject_520cb0::refCount offset");

class NiAVObject_520cb0 : public NiRefObject_520cb0
{
public:
    std::uint8_t unk10[0x100];  // 10
};
static_assert(sizeof(NiAVObject_520cb0) == 0x110, "NiAVObject_520cb0 size");

class NiNode_520cb0 : public NiAVObject_520cb0
{
public:
    std::uint64_t       unk110;      // 110
    NiAVObject_520cb0** children;    // 118
    std::uint32_t       unk120;      // 120
    std::uint16_t       childCount;  // 124
};
static_assert(offsetof(NiNode_520cb0, children) == 0x118, "NiNode_520cb0::children offset");
static_assert(offsetof(NiNode_520cb0, childCount) == 0x124, "NiNode_520cb0::childCount offset");

template <class T>
class WaterPtr_520cb0
{
public:
    WaterPtr_520cb0() : ptr(nullptr) {}

    ~WaterPtr_520cb0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    WaterPtr_520cb0& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

struct ModelArgs_520cb0
{
    ModelArgs_520cb0() : unk00(0), unk04(3), unk08(true), unk09(false), unk0A(true), unk0B(true) {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    bool          unk08;  // 08
    bool          unk09;  // 09
    bool          unk0A;  // 0A
    bool          unk0B;  // 0B
};
static_assert(sizeof(ModelArgs_520cb0) == 0x0C, "ModelArgs_520cb0 size");

extern "C" int FormatString_520cb0(char* a_buf, std::size_t a_size, const char* a_fmt, ...);                                  // callee at 0x118990
std::int32_t DemandModel_520cb0(const char* a_path, WaterPtr_520cb0<NiNode_520cb0>& a_model, const ModelArgs_520cb0& a_args);  // callee at 0xfc92c0

class AutoWater_520cb0 : public AutoWaterSingleton_520cb0
{
public:
    AutoWater_520cb0();  // compared: 0x520cb0

    EntryBlock_520cb0                  block;           // 0008
    WaterArray_520cb0                  array2028;       // 2028
    WaterPtr_520cb0<NiAVObject_520cb0> defaultWater;    // 2040
    WaterPtr_520cb0<NiAVObject_520cb0> defaultRipples;  // 2048
};
static_assert(offsetof(AutoWater_520cb0, block) == 0x0008, "AutoWater_520cb0::block offset");
static_assert(offsetof(AutoWater_520cb0, array2028) == 0x2028, "AutoWater_520cb0::array2028 offset");
static_assert(offsetof(AutoWater_520cb0, defaultWater) == 0x2040, "AutoWater_520cb0::defaultWater offset");
static_assert(offsetof(AutoWater_520cb0, defaultRipples) == 0x2048, "AutoWater_520cb0::defaultRipples offset");
