// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base0_122d4c0, Stage1_122d4c0, Stage2_122d4c0, SmallArray_122d4c0, PathLocation_122d4c0, Holder_122d4c0, Shared_122d4c0, SmartPtr_122d4c0, Agent_122d4c0, unk08, unk10, unk28, unk30, unk38, unk40, unk48, holder50, smallArray58, shared308, refCount, smallArray08, unk2B8, loc2C0, unk2F0, unk00, ptr, T, a_rhs: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Primary movement agent base destroyed at 0x12200c0.
class Base0_122d4c0
{
public:
    // Destroys the movement agent base.
    virtual ~Base0_122d4c0();  // external: 0x12200c0

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Base0_122d4c0) == 0x18, "Base0_122d4c0 size");

// First pipeline stage interface base destroyed at 0x1215fc0.
class Stage1_122d4c0
{
public:
    // Destroys the pipeline stage interface.
    virtual ~Stage1_122d4c0();  // external: 0x1215fc0
};
static_assert(sizeof(Stage1_122d4c0) == 0x08, "Stage1_122d4c0 size");

// Second pipeline stage interface base destroyed at 0x1215fc0.
class Stage2_122d4c0
{
public:
    // Destroys the pipeline stage interface.
    virtual ~Stage2_122d4c0();  // external: 0x1215fc0
};
static_assert(sizeof(Stage2_122d4c0) == 0x08, "Stage2_122d4c0 size");

// Small array subobject destroyed at 0x1212bf0 (0x2B0 bytes).
struct SmallArray_122d4c0
{
    // Destroys the small array elements and frees heap buffer if allocated.
    ~SmallArray_122d4c0();  // external: 0x1212bf0

    std::uint64_t unk00;        // 00
    std::uint64_t unk08[0x55];  // 08
};
static_assert(sizeof(SmallArray_122d4c0) == 0x2B0, "SmallArray_122d4c0 size");

// Pathing location subobject destroyed at 0x11b6ab0 (0x30 bytes).
struct PathLocation_122d4c0
{
    // Releases any held pathing cell reference.
    ~PathLocation_122d4c0();  // external: 0x11b6ab0

    std::uint64_t unk00;     // 00
    std::uint64_t unk08[5];  // 08
};
static_assert(sizeof(PathLocation_122d4c0) == 0x30, "PathLocation_122d4c0 size");

// Reference-counted holder subobject destroyed inline (0x2F8 bytes).
struct Holder_122d4c0
{
    // volatile: atomic reference count shared across threads
    volatile long        refCount;      // 000
    SmallArray_122d4c0   smallArray08;  // 008
    std::uint64_t        unk2B8;        // 2B8
    PathLocation_122d4c0 loc2C0;        // 2C0
    std::uint64_t        unk2F0;        // 2F0
};
static_assert(offsetof(Holder_122d4c0, smallArray08) == 0x008, "Holder_122d4c0::smallArray08 offset");
static_assert(offsetof(Holder_122d4c0, loc2C0) == 0x2C0, "Holder_122d4c0::loc2C0 offset");
static_assert(sizeof(Holder_122d4c0) == 0x2F8, "Holder_122d4c0 size");

// Reference-counted shared solution object destroyed at 0x11d7300 (0xB0 bytes).
struct Shared_122d4c0
{
    // Destroys the shared solution object.
    ~Shared_122d4c0();  // external: 0x11d7300

    // volatile: atomic reference count shared across threads
    volatile long refCount;   // 00; atomic reference count
    std::uint8_t  unk04[0xAC];  // 04
};
static_assert(sizeof(Shared_122d4c0) == 0xB0, "Shared_122d4c0 size");

// Intrusive smart pointer releasing via atomic exchange-add on destruction.
template <class T>
struct SmartPtr_122d4c0
{
    // Decrements the reference count atomically and deletes the pointee on last release.
    ~SmartPtr_122d4c0()
    {
        T* const target = ptr;
        // atomic: reference count decrement across threads
        if (target && _InterlockedExchangeAdd(&target->refCount, -1) == 1) {
            delete target;
        }
    }

    T* ptr;  // 00
};

// Movement agent subclass with two stage bases and ref-counted state members.
class Agent_122d4c0 : public Base0_122d4c0, public Stage1_122d4c0, public Stage2_122d4c0
{
public:
    // Tears down unk30 and releases ref-counted members and subobjects.
    ~Agent_122d4c0() override;  // compared: 0x122d4c0

    std::uint64_t                    unk28;         // 028
    void*                            unk30;         // 030
    std::uint64_t                    unk38;         // 038
    std::uint64_t                    unk40;         // 040
    std::uint64_t                    unk48;         // 048
    SmartPtr_122d4c0<Holder_122d4c0> holder50;      // 050
    SmallArray_122d4c0               smallArray58;  // 058
    SmartPtr_122d4c0<Shared_122d4c0> shared308;     // 308
};
static_assert(offsetof(Agent_122d4c0, unk30) == 0x030, "Agent_122d4c0::unk30 offset");
static_assert(offsetof(Agent_122d4c0, holder50) == 0x050, "Agent_122d4c0::holder50 offset");
static_assert(offsetof(Agent_122d4c0, smallArray58) == 0x058, "Agent_122d4c0::smallArray58 offset");
static_assert(offsetof(Agent_122d4c0, shared308) == 0x308, "Agent_122d4c0::shared308 offset");
