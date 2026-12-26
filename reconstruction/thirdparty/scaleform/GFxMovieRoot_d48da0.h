// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::Functiond48da0, GFxMovieRoot::unk00, GFxMovieRoot::state, GFxMovieRoot::unk30, GFxMovieRoot::heap: GUESS(low)
// AllocHeapd48da0, AllocHeapd48da0::Slot00, AllocHeapd48da0::Slot01, AllocHeapd48da0::Slot02, AllocHeapd48da0::Slot03, AllocHeapd48da0::Slot04, AllocHeapd48da0::Slot05, AllocHeapd48da0::Slot06, AllocHeapd48da0::Slot07, AllocHeapd48da0::Slot08, AllocHeapd48da0::Slot09, AllocHeapd48da0::Alloc: GUESS(low)
// SubObjd48da0, SubObjd48da0::data: GUESS(low)
// RefBaseD48da0, RefBaseD48da0::refCount, RefBaseD48da0::unk0C: GUESS(low)
// MidD48da0, MidD48da0::unk00, MidD48da0::unk08, MidD48da0::unk10, MidD48da0::unk14, MidD48da0::unk18, MidD48da0::unk1C, MidD48da0::heap, MidD48da0::unk28, MidD48da0::unk2C: GUESS(low)
// ObjD48da0, ObjD48da0::mid, ObjD48da0::sub40, ObjD48da0::sub50, ObjD48da0::unk60, ObjD48da0::unk68, ObjD48da0::unk70, ObjD48da0::unk74, ObjD48da0::unk78, ObjD48da0::unk7A, ObjD48da0::unk7C, ObjD48da0::unk80: GUESS(low)
// MovieStateD48da0, MovieStateD48da0::unk00, MovieStateD48da0::obj: GUESS(low)
// Functioncf3270: GUESS(low)
// Adapted bodies: none
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <new>

struct AllocHeapd48da0 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t a_size, std::size_t a_align = 0);
};

struct SubObjd48da0 {
    SubObjd48da0(AllocHeapd48da0* a_heap);
    std::uint8_t data[16];  // 00
};
static_assert(sizeof(SubObjd48da0) == 0x10, "SubObjd48da0 size");

void Functioncf3270(void* a_ptr);

class RefBaseD48da0 {
public:
    virtual ~RefBaseD48da0() = default;

    RefBaseD48da0()
    {
        refCount.store(1, std::memory_order_relaxed);
    }

    std::atomic<std::int32_t> refCount;  // 08
    std::uint32_t unk0C;                 // 0C
};
static_assert(offsetof(RefBaseD48da0, refCount) == 0x08, "RefBaseD48da0::refCount");
static_assert(sizeof(RefBaseD48da0) == 0x10, "RefBaseD48da0 size");

struct MidD48da0 {
    MidD48da0(AllocHeapd48da0* a_heap)
        : unk00(0)
        , unk08(0)
        , unk10(100)
        , unk14(100)
        , unk18(1)
        , heap(a_heap)
        , unk28(1)
    {}

    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    std::uint32_t unk10;    // 10
    std::uint32_t unk14;    // 14
    std::uint32_t unk18;    // 18
    std::uint32_t unk1C;    // 1C
    AllocHeapd48da0* heap;  // 20
    std::uint32_t unk28;    // 28
    std::uint32_t unk2C;    // 2C
};
static_assert(sizeof(MidD48da0) == 0x30, "MidD48da0 size");

class ObjD48da0 : public RefBaseD48da0 {
public:
    ObjD48da0(AllocHeapd48da0* a_heap)
        : mid(a_heap)
        , sub40(a_heap)
        , sub50(a_heap)
        , unk60(0)
        , unk68(0)
        , unk70(0xFF000000u)
        , unk74(0)
        , unk78(0)
        , unk7A(0)
        , unk80(0)
    {}

    MidD48da0 mid;          // 10
    SubObjd48da0 sub40;     // 40
    SubObjd48da0 sub50;     // 50
    std::uint64_t unk60;    // 60
    std::uint64_t unk68;    // 68
    std::uint32_t unk70;    // 70
    std::uint32_t unk74;    // 74
    std::uint8_t unk78;     // 78
    std::uint16_t unk7A;    // 7A
    std::uint32_t unk7C;    // 7C
    std::uint8_t unk80;     // 80
};
static_assert(offsetof(ObjD48da0, mid) == 0x10, "ObjD48da0::mid");
static_assert(offsetof(ObjD48da0, sub40) == 0x40, "ObjD48da0::sub40");
static_assert(offsetof(ObjD48da0, sub50) == 0x50, "ObjD48da0::sub50");
static_assert(offsetof(ObjD48da0, unk60) == 0x60, "ObjD48da0::unk60");
static_assert(offsetof(ObjD48da0, unk68) == 0x68, "ObjD48da0::unk68");
static_assert(offsetof(ObjD48da0, unk70) == 0x70, "ObjD48da0::unk70");
static_assert(offsetof(ObjD48da0, unk74) == 0x74, "ObjD48da0::unk74");
static_assert(offsetof(ObjD48da0, unk78) == 0x78, "ObjD48da0::unk78");
static_assert(offsetof(ObjD48da0, unk7A) == 0x7A, "ObjD48da0::unk7A");
static_assert(offsetof(ObjD48da0, unk80) == 0x80, "ObjD48da0::unk80");
static_assert(sizeof(ObjD48da0) == 0x88, "ObjD48da0 size");

struct MovieStateD48da0 {
    std::uint8_t unk00[40];  // 00
    ObjD48da0* obj;          // 28
};
static_assert(offsetof(MovieStateD48da0, obj) == 0x28, "MovieStateD48da0::obj");

class GFxMovieRoot {
public:
    ObjD48da0* Functiond48da0();

    std::uint8_t unk00[40];   // 00
    MovieStateD48da0* state;  // 28
    std::uint8_t unk30[8];    // 30
    AllocHeapd48da0* heap;    // 38
};
static_assert(offsetof(GFxMovieRoot, state) == 0x28, "GFxMovieRoot::state");
static_assert(offsetof(GFxMovieRoot, heap) == 0x38, "GFxMovieRoot::heap");
