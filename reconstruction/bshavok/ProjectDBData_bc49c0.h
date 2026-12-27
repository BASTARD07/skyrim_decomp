// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h and skyrim_shared/pathfinding/PathingTaskData_11f3fc0.h, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the two parts of the array members are those of the merged unit 0x11f3fc0 (skyrim_shared/pathfinding/PathingTaskData_11f3fc0.h).
// BShkbHkxDB, DBData, ProjectDBData: EXE_RTTI
// Bases left out: DBData (hkLoader); its list of loaded objects stands in DBData here
// CountedPointer_bc49c0, Array_bc49c0, Tag28_bc49c0, Tag40_bc49c0, Tag58_bc49c0, Tag70_bc49c0, TagD0_bc49c0, TagE8_bc49c0, Tag100_bc49c0, Tag130_bc49c0, Zero_bc49c0, Tag, Lead, unk00, unk70, unkD0, value, Text_bc49c0, EventText_bc49c0, Pointer_bc49c0, kText_20c5a54, kText_207e580, loadedData, unk20, unk28, unk40, unk58, unk60, unk6C, unk88, unk90, unk98, unkA0, unkA8, unkAC, unkB8, unkC0, unkC8, unkD0, unkE8, unk100, unk118, unk120, unk128, unk130, unk148, unk150, unk158, unk160, unk168, unk16C, unk170, unk178, data, size, text, ptr: GUESS(low); offsets are from the listing
#pragma once

#include <cstdint>

#include "hkReferencedObject_aac9a0.h"
#include "skyrim_shared/pathfinding/PathingTaskData_11f3fc0.h"

extern const char kText_20c5a54[];
extern const char kText_207e580[];

// An array of the game with a pointer and a count behind a lead that the constructor leaves alone; the lead and the tag differ per member.
#pragma pack(push, 4)
template <class Tag, std::size_t Lead>
struct CountedPointer_bc49c0
{
    CountedPointer_bc49c0() :
        data(nullptr),
        size(0)
    {}
    ~CountedPointer_bc49c0();

    std::uint32_t unk00[Lead];  // 00
    void*         data;         // after the lead
    std::uint32_t size;         // after data
};
#pragma pack(pop)

// An engine array whose two parts have constructors of their own; the tag tells the members apart.
template <class Tag>
struct Array_bc49c0 : TaskArrayHeap, TaskArrayCount
{
    Array_bc49c0() :
        TaskArrayHeap(),
        TaskArrayCount()
    {}
    ~Array_bc49c0();
};

// A text member that starts as the game's first empty text.
struct Text_bc49c0
{
    Text_bc49c0() :
        text(kText_20c5a54)
    {}

    const char* text;  // 00
};

// A text member that starts as the game's second empty text.
struct EventText_bc49c0
{
    EventText_bc49c0() :
        text(kText_207e580)
    {}

    const char* text;  // 00
};

struct Pointer_bc49c0
{
    Pointer_bc49c0() :
        ptr(nullptr)
    {}

    void* ptr;  // 00
};

struct Zero_bc49c0
{
    Zero_bc49c0() :
        value(0)
    {}

    std::uint32_t value;  // 00
};

namespace BShkbHkxDB
{
    class DBData : public hkReferencedObject
    {
    public:
        hkArray<void*> loadedData;  // 10
        Pointer_bc49c0 unk20;       // 20
    };

    class ProjectDBData : public DBData
    {
    public:
        ProjectDBData();  // compared: 0xbc49c0
        ~ProjectDBData() override;

        Array_bc49c0<struct Tag28_bc49c0>              unk28;   // 28
        Array_bc49c0<struct Tag40_bc49c0>              unk40;   // 40
        CountedPointer_bc49c0<struct Tag58_bc49c0, 2>  unk58;   // 58
        std::uint32_t                                  unk6C;   // 6C
        CountedPointer_bc49c0<struct Tag70_bc49c0, 3>  unk70;   // 70
        Text_bc49c0                                    unk88;   // 88
        std::uint64_t                                  unk90;   // 90
        Pointer_bc49c0                                 unk98;   // 98
        CountedPointer_bc49c0<struct Tag70_bc49c0, 3>  unkA0;   // A0
        Text_bc49c0                                    unkB8;   // B8
        std::uint64_t                                  unkC0;   // C0
        Pointer_bc49c0                                 unkC8;   // C8
        Array_bc49c0<struct TagD0_bc49c0>              unkD0;   // D0
        Array_bc49c0<struct TagE8_bc49c0>              unkE8;   // E8
        CountedPointer_bc49c0<struct Tag100_bc49c0, 3> unk100;  // 100
        EventText_bc49c0                               unk118;  // 118
        std::uint64_t                                  unk120;  // 120
        Pointer_bc49c0                                 unk128;  // 128
        Array_bc49c0<struct Tag130_bc49c0>             unk130;  // 130
        Pointer_bc49c0                                 unk148;  // 148
        Pointer_bc49c0                                 unk150;  // 150
        Pointer_bc49c0                                 unk158;  // 158
        Pointer_bc49c0                                 unk160;  // 160
        Zero_bc49c0                                    unk168;  // 168
        std::uint32_t                                  unk16C;  // 16C
        Pointer_bc49c0                                 unk170;  // 170
        Pointer_bc49c0                                 unk178;  // 178
    };
    static_assert(sizeof(ProjectDBData) == 0x180, "BShkbHkxDB::ProjectDBData size");
}
