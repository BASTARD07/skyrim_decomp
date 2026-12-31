// Source exposure: mixed (the pinned image listing; through included headers, community declarations, CrashLogger PDB names, 2013 map names and sibling names).
// Code origin: original reconstruction from the pinned image listing; uses bscore/AutoMemContext.h, bscore/BSTArray_ce0a20.h, bscore/MemoryManager.h, gamebryo/nimain/NiPointer.h and unmapped/support/Global20bce08.h (this project, MIT/CC0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BuildCollisionBox_108e4e0, HkMemHeap_108e4e0, HkMemRouter_108e4e0, HkSimdReal_108e4e0, HkVec4_108e4e0, HkBoxShape_108e4e0, HkArray_108e4e0, RigidBodyCinfo_108e4e0, BhkBase_108e4e0, BhkEntity_108e4e0, BhkRigidBody_108e4e0, FilterHolder_108e4e0, BoxOwner_108e4e0, g_hkMemTls_108e4e0, g_convexRadius_108e4e0, g_entityCount_108e4e0, g_rigidBodyCount_108e4e0, kMemContext_108e4e0, kExtentScale_108e4e0, TlsGetValue, BlockAlloc, RemoveReference, Init10572a0, GetReal, GetX, GetY, GetZ, GetW, GetFilterHolder, GetFilterInfo, real, quad, f, memSizeAndFlags08, heap58, data00, size08, capacityAndFlags0C, filterInfo00, shape08, hkArray18, massD0, motionTypeFC, arr28, sub20, filter2C, minF0, max100, rigidBody148, unk*, a_*: GUESS(low) STANDIN
// AutoMemContext, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, MemoryManager, NiRefObject, NiPointer, Global20bce08, Allocator20bce08, HeapAllocator20bce08: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/Global20bce08.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_tlsIndex);

constexpr std::uint32_t kMemContext_108e4e0 = 0x34;
constexpr float kExtentScale_108e4e0 = 0.3333f;

extern unsigned long g_hkMemTls_108e4e0;          // data at 0x325a844
extern float g_convexRadius_108e4e0;              // data at 0x33378e4
extern std::uint32_t g_entityCount_108e4e0;       // data at 0x3337880
extern std::uint32_t g_rigidBodyCount_108e4e0;    // data at 0x3337670

struct HkMemHeap_108e4e0
{
    virtual ~HkMemHeap_108e4e0();                          // 00
    virtual void* BlockAlloc(std::int32_t a_numBytes);     // 01 (+0x08)
};

struct HkMemRouter_108e4e0
{
    std::uint8_t unk00[0x58];    // 00
    HkMemHeap_108e4e0* heap58;   // 58
};
static_assert(offsetof(HkMemRouter_108e4e0, heap58) == 0x58, "HkMemRouter_108e4e0::heap58 offset");

struct HkSimdReal_108e4e0
{
    float GetReal() const
    {
        float result;
        // stores the first vector lane into a scalar float
        _mm_store_ss(&result, real);
        return result;
    }

    __m128 real;  // 00
};

struct alignas(16) HkVec4_108e4e0
{
    HkVec4_108e4e0() = default;
    HkVec4_108e4e0(float a_x, float a_y, float a_z, float a_w)
        // packs four scalar coordinates into one four-lane vector
        : quad(_mm_set_ps(a_w, a_z, a_y, a_x))
    {
    }
    explicit HkVec4_108e4e0(__m128 a_quad) : quad(a_quad) {}

    // keeps the four vector lanes in order for coordinate extraction
    HkSimdReal_108e4e0 GetX() const { return HkSimdReal_108e4e0{ _mm_shuffle_ps(quad, quad, _MM_SHUFFLE(3, 2, 1, 0)) }; }
    // broadcasts the second coordinate lane across the vector
    HkSimdReal_108e4e0 GetY() const { return HkSimdReal_108e4e0{ _mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1)) }; }
    // broadcasts the third coordinate lane across the vector
    HkSimdReal_108e4e0 GetZ() const { return HkSimdReal_108e4e0{ _mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2)) }; }
    // broadcasts the fourth coordinate lane across the vector
    HkSimdReal_108e4e0 GetW() const { return HkSimdReal_108e4e0{ _mm_shuffle_ps(quad, quad, _MM_SHUFFLE(3, 3, 3, 3)) }; }

    union
    {
        __m128 quad;
        float f[4];
    };
};
static_assert(sizeof(HkVec4_108e4e0) == 0x10, "HkVec4_108e4e0 size");

struct HkBoxShape_108e4e0
{
    static void* operator new(std::size_t a_size)
    {
        HkMemRouter_108e4e0* const router =
            static_cast<HkMemRouter_108e4e0*>(TlsGetValue(g_hkMemTls_108e4e0));
        void* const mem = router->heap58->BlockAlloc(static_cast<std::int32_t>(a_size));
        static_cast<HkBoxShape_108e4e0*>(mem)->memSizeAndFlags08 = static_cast<std::uint16_t>(a_size);
        return mem;
    }

    static void operator delete(void* a_ptr, std::size_t a_size);  // callee at 0x2f8580

    HkBoxShape_108e4e0(const HkVec4_108e4e0& a_halfExtents, float a_radius);  // callee at 0xb36fe0
    void RemoveReference();                                                   // callee at 0xaa2770

    std::uint64_t unk00;              // 00
    std::uint16_t memSizeAndFlags08;  // 08
    std::uint8_t unk0A[0x36];         // 0A
};
static_assert(sizeof(HkBoxShape_108e4e0) == 0x40, "HkBoxShape_108e4e0 size");

struct HkArray_108e4e0
{
    ~HkArray_108e4e0()
    {
        size08 = 0;
        if (capacityAndFlags0C >= 0) {
            const std::int32_t cap = capacityAndFlags0C & 0x3FFFFFFF;
            Allocator20bce08& allocator = Global20bce08::unk;
            allocator.BufFree(data00, cap * 8);
        }
    }

    void* data00;                    // 00
    std::int32_t size08;             // 08
    std::int32_t capacityAndFlags0C; // 0C
};
static_assert(sizeof(HkArray_108e4e0) == 0x10, "HkArray_108e4e0 size");

struct alignas(16) RigidBodyCinfo_108e4e0
{
    RigidBodyCinfo_108e4e0();  // callee at 0x1055d90

    std::uint32_t filterInfo00;    // 00
    std::uint32_t unk04;           // 04
    HkBoxShape_108e4e0* shape08;   // 08
    std::uint64_t unk10;           // 10
    HkArray_108e4e0 hkArray18;     // 18
    std::uint8_t unk28[0xA8];      // 28
    float massD0;                  // D0
    std::uint8_t unkD4[0x28];      // D4
    std::uint8_t motionTypeFC;     // FC
    std::uint8_t unkFD[0x13];      // FD
};
static_assert(offsetof(RigidBodyCinfo_108e4e0, hkArray18) == 0x18, "RigidBodyCinfo_108e4e0::hkArray18 offset");
static_assert(offsetof(RigidBodyCinfo_108e4e0, massD0) == 0xD0, "RigidBodyCinfo_108e4e0::massD0 offset");
static_assert(offsetof(RigidBodyCinfo_108e4e0, motionTypeFC) == 0xFC, "RigidBodyCinfo_108e4e0::motionTypeFC offset");
static_assert(sizeof(RigidBodyCinfo_108e4e0) == 0x110, "RigidBodyCinfo_108e4e0 size");

class BhkBase_108e4e0 : public NiRefObject
{
public:
    BhkBase_108e4e0();  // callee at 0x1047aa0

    std::uint8_t unk10[0x18];  // 10
};
static_assert(sizeof(BhkBase_108e4e0) == 0x28, "BhkBase_108e4e0 size");

class BhkEntity_108e4e0 : public BhkBase_108e4e0
{
public:
    BhkEntity_108e4e0() { ++g_entityCount_108e4e0; }
    ~BhkEntity_108e4e0() override;  // callee at 0x1082fd0
};
static_assert(sizeof(BhkEntity_108e4e0) == 0x28, "BhkEntity_108e4e0 size");

class BhkRigidBody_108e4e0 : public BhkEntity_108e4e0
{
public:
    explicit BhkRigidBody_108e4e0(RigidBodyCinfo_108e4e0* a_cinfo)
    {
        Init10572a0(a_cinfo);
        ++g_rigidBodyCount_108e4e0;
    }

    void Init10572a0(RigidBodyCinfo_108e4e0* a_cinfo);  // callee at 0x10572a0

    BSTArray<void*, BSTArrayHeapAllocator> arr28;  // 28
};
static_assert(offsetof(BhkRigidBody_108e4e0, arr28) == 0x28, "BhkRigidBody_108e4e0::arr28 offset");
static_assert(sizeof(BhkRigidBody_108e4e0) == 0x40, "BhkRigidBody_108e4e0 size");

struct FilterHolder_108e4e0
{
    std::uint8_t unk00[0x2C];   // 00
    std::uint32_t filter2C;     // 2C
};
static_assert(offsetof(FilterHolder_108e4e0, filter2C) == 0x2C, "FilterHolder_108e4e0::filter2C offset");

struct BoxOwner_108e4e0
{
    const FilterHolder_108e4e0* GetFilterHolder() const { return &sub20; }
    std::uint32_t GetFilterInfo() const { return sub20.filter2C; }

    std::uint8_t unk00[0x20];                       // 000
    FilterHolder_108e4e0 sub20;                     // 020
    std::uint8_t unk50[0xA0];                       // 050
    float minF0[4];                                 // 0F0
    float max100[4];                                // 100
    std::uint8_t unk110[0x38];                      // 110
    NiPointer<BhkRigidBody_108e4e0> rigidBody148;   // 148
};
static_assert(offsetof(BoxOwner_108e4e0, sub20) == 0x20, "BoxOwner_108e4e0::sub20 offset");
static_assert(offsetof(BoxOwner_108e4e0, minF0) == 0xF0, "BoxOwner_108e4e0::minF0 offset");
static_assert(offsetof(BoxOwner_108e4e0, max100) == 0x100, "BoxOwner_108e4e0::max100 offset");
static_assert(offsetof(BoxOwner_108e4e0, rigidBody148) == 0x148, "BoxOwner_108e4e0::rigidBody148 offset");

// Builds a box-shaped Havok rigid body from the owner's bounds and assigns it to the owner.
void BuildCollisionBox_108e4e0(BoxOwner_108e4e0* a_self);  // compared: 0x108e4e0
