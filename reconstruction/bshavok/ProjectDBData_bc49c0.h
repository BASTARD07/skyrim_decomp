// Source exposure: mixed (the pinned image listing and its run-time type information; through bssystem/DBData_bc4510.h and bscore/BSTArray_ce0a20.h, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing, except the inline BShkbHkxDB::DBData::DBData, repeated from the merged unit bssystem/DBData_bc4510.cpp; the loader base and the database record are main's (bssystem/DBData_bc4510.h).
// Adapted bodies: BShkbHkxDB::DBData::DBData, the body of 0xbc4510 from the merged bssystem/DBData_bc4510.cpp (that file carries the MIT line for its CommonLibSSE-NG declarations; the body is the project's reconstruction); no other
// BShkbHkxDB, ProjectDBData: EXE_RTTI STANDIN; the members are guessed from what the constructor sets
// CountedPointer_bc49c0, Text_bc49c0, EventText_bc49c0, Kind28_bc49c0, Kind40_bc49c0, Kind58_bc49c0, Kind70_bc49c0, KindD0_bc49c0: GUESS(low) STANDIN
// KindE8_bc49c0, Kind100_bc49c0, Kind130_bc49c0: GUESS(low) STANDIN
// kText_20c5a54, kText_207e580, Lead, Element, data, size, text, unk00, unk28, unk40, unk58, unk6C, unk70, unk88, unk90, unk98, unkA0, unkB8: GUESS(low)
// unkC0, unkC8, unkD0, unkE8, unk100, unk118, unk120, unk128, unk130, unk148, unk150, unk158, unk160, unk168, unk16C, unk170, unk178: GUESS(low)
// BShkbHkxDB::DBData, hkLoader, DBData, unk20: from bssystem/DBData_bc4510.h, labelled there
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bssystem/DBData_bc4510.h"

extern const char kText_20c5a54[];
extern const char kText_207e580[];

// An array whose kind is not identified: a pointer and a count behind some words that the constructor leaves alone.
// Lead is the number of those words; the element type only tells one kind of array from another.
// Packed to 4: the pointers of these arrays stand at 0x60, 0x7C, 0xAC and 0x10C, not all of them 8-byte places.
#pragma pack(push, 4)
template <std::size_t Lead, class Element>
struct CountedPointer_bc49c0
{
    CountedPointer_bc49c0() :
        data(nullptr),
        size(0)
    {}
    ~CountedPointer_bc49c0();

    std::uint32_t unk00[Lead];  // 00
    Element*      data;         // after the lead
    std::uint32_t size;         // after data
};
#pragma pack(pop)

// A text that starts with the constant at 0x20c5a54, taken to be an empty text (a guess); the string class is not identified.
struct Text_bc49c0
{
    Text_bc49c0() :
        text(kText_20c5a54)
    {}

    const char* text;  // 00
};

// A text that starts with the constant at 0x207e580, taken to be an empty text (a guess).
struct EventText_bc49c0
{
    EventText_bc49c0() :
        text(kText_207e580)
    {}

    const char* text;  // 00
};

// The elements of the arrays are not identified; each array has its own.
struct Kind28_bc49c0;
struct Kind40_bc49c0;
struct Kind58_bc49c0;
struct Kind70_bc49c0;
struct Kind100_bc49c0;
struct KindD0_bc49c0;
struct KindE8_bc49c0;
struct Kind130_bc49c0;

// Starts the loader part; the pointer that the record adds to it is empty.
// NOTE: this is 0xbc4510, which bssystem/DBData_bc4510.cpp compares; it is repeated here because that unit keeps the
// body in its .cpp.
inline BShkbHkxDB::DBData::DBData() :
    hkLoader(),
    unk20(nullptr)
{}

namespace BShkbHkxDB
{
    class ProjectDBData : public DBData
    {
    public:
        ProjectDBData();  // compared: 0xbc49c0
        ~ProjectDBData() override;

        BSTArray<Kind28_bc49c0*, BSTArrayHeapAllocator> unk28;  // 28
        BSTArray<Kind40_bc49c0*, BSTArrayHeapAllocator> unk40;  // 40
        CountedPointer_bc49c0<2, Kind58_bc49c0>         unk58;  // 58
        std::uint32_t                                   unk6C;  // 6C
        CountedPointer_bc49c0<3, Kind70_bc49c0>         unk70;  // 70
        Text_bc49c0                                     unk88;  // 88
        std::uint64_t                                   unk90;  // 90
        void*                                           unk98;  // 98
        CountedPointer_bc49c0<3, Kind70_bc49c0>         unkA0;  // A0
        Text_bc49c0                                     unkB8;  // B8
        std::uint64_t                                   unkC0;  // C0
        void*                                           unkC8;  // C8
        BSTArray<KindD0_bc49c0*, BSTArrayHeapAllocator> unkD0;  // D0
        BSTArray<KindE8_bc49c0*, BSTArrayHeapAllocator> unkE8;  // E8
        CountedPointer_bc49c0<3, Kind100_bc49c0>        unk100;  // 100
        EventText_bc49c0                                unk118;  // 118
        std::uint64_t                                   unk120;  // 120
        void*                                           unk128;  // 128
        BSTArray<Kind130_bc49c0*, BSTArrayHeapAllocator> unk130;  // 130
        void*                                           unk148;  // 148
        void*                                           unk150;  // 150
        void*                                           unk158;  // 158
        void*                                           unk160;  // 160
        std::uint32_t                                   unk168;  // 168
        std::uint32_t                                   unk16C;  // 16C
        void*                                           unk170;  // 170
        void*                                           unk178;  // 178
    };
    static_assert(sizeof(ProjectDBData) == 0x180, "BShkbHkxDB::ProjectDBData size");
}
