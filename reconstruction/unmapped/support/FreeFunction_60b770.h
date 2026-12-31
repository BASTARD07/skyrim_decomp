// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Function60b770, Manager_60b770, Utility_60b770, StaticString_60b770, ArrayElem_60b770, ArrayAlloc_60b770, ArrayBase_60b770, StringArray_60b770, Collector_60b770, DirIter_60b770, Visitor_60b770: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyStr_60b770[];
extern const char g_fmt1_60b770[];
extern const char g_fmt2_60b770[];
extern const char g_fmt3_60b770[];
extern const char g_subDirA_60b770[];
extern const char* g_subDirB_60b770;
extern const char* g_subDirC_60b770;

struct Utility_60b770
{
    std::uint8_t unk00[0x454];      // 000
    char         rootPath454[260];  // 454
};
static_assert(offsetof(Utility_60b770, rootPath454) == 0x454, "Utility_60b770::rootPath454");

Utility_60b770* GetUtility_60b770();  // callee: 0x15999d0

void EnsureDir_60b770(const char* a_path);  // callee: 0x60d660
void FormatBuf_60b770(char* a_dst, std::size_t a_cap, const char* a_fmt, ...);  // callee: 0x118990

struct StaticString_60b770
{
    StaticString_60b770() : data(nullptr), size(0) {}

    ~StaticString_60b770()
    {
        if (data != nullptr) {
            data = nullptr;
        }
    }

    const char* c_str() const
    {
        return data != nullptr ? data : g_emptyStr_60b770;
    }

    void Format_60b770(const char* a_fmt, ...);  // callee: 0x1c9390

    char          buf[260];  // 000
    char*         data;      // 108
    std::uint32_t size;      // 110
};
static_assert(offsetof(StaticString_60b770, data) == 0x108, "StaticString_60b770::data");
static_assert(offsetof(StaticString_60b770, size) == 0x110, "StaticString_60b770::size");
static_assert(sizeof(StaticString_60b770) == 0x118, "StaticString_60b770 size");

struct ArrayElem_60b770
{
    ~ArrayElem_60b770();  // callee: 0xeb1100

    const char* text;  // 00
};
static_assert(sizeof(ArrayElem_60b770) == 0x8, "ArrayElem_60b770 size");

struct ArrayAlloc_60b770
{
    ArrayAlloc_60b770();   // callee: 0xce0cb0
    ~ArrayAlloc_60b770();  // callee: 0xce0f30
    void Deallocate_60b770();  // callee: 0xce0ed0

    ArrayElem_60b770* entries;   // 00
    std::uint64_t     capacity;  // 08
};
static_assert(sizeof(ArrayAlloc_60b770) == 0x10, "ArrayAlloc_60b770 size");

struct ArrayBase_60b770
{
    ArrayBase_60b770();   // callee: 0xce0970
    ~ArrayBase_60b770();  // callee: 0xce0ca0

    std::uint32_t size;  // 00
};

struct StringArray_60b770 : ArrayAlloc_60b770, ArrayBase_60b770
{
    ~StringArray_60b770()
    {
        ArrayElem_60b770* ptr = entries;
        if (ptr != nullptr) {
            std::uint32_t count = size;
            if (count != 0) {
                std::size_t rem = count;
                do {
                    ptr->~ArrayElem_60b770();
                    ++ptr;
                    --rem;
                } while (rem != 0);
            }
            Deallocate_60b770();
            size = 0;
        }
    }
};
static_assert(sizeof(StringArray_60b770) == 0x18, "StringArray_60b770 size");

struct Collector_60b770
{
    StringArray_60b770* list;  // 00
};

void CollectFiles_60b770(const char* a_dir, const Collector_60b770& a_collector, bool a_flag);  // callee: 0x60cd50

struct DirIter_60b770
{
    explicit DirIter_60b770(const char* a_path);  // callee: 0xec0af0
    ~DirIter_60b770();                            // callee: 0xec0b30
    std::uint32_t Next_60b770(bool& a_done);      // callee: 0xec0ce0

    std::uint8_t  unk00[0x08];       // 000
    std::uint8_t  flags08;           // 008
    std::uint8_t  unk09[0x2B];       // 009
    char          entryName34[260];  // 034
    std::uint8_t  unk138[0x114];     // 138
    std::uint32_t err24C;            // 24C
    std::uint64_t unk250;            // 250
};
static_assert(offsetof(DirIter_60b770, flags08) == 0x08, "DirIter_60b770::flags08");
static_assert(offsetof(DirIter_60b770, entryName34) == 0x34, "DirIter_60b770::entryName34");
static_assert(offsetof(DirIter_60b770, err24C) == 0x24C, "DirIter_60b770::err24C");
static_assert(sizeof(DirIter_60b770) == 0x258, "DirIter_60b770 size");

struct Member08_60b770
{
    void Reset_60b770();  // callee: 0x60ca70

    std::uint8_t unk00[0x30];  // 00
};

struct Manager_60b770
{
    void LoadNames_60b770(StringArray_60b770& a_names);  // callee: 0x60bd20

    std::uint8_t    unk00[0x08];  // 00
    Member08_60b770 member08;     // 08
    std::int64_t    unk38;        // 38
};
static_assert(offsetof(Manager_60b770, unk38) == 0x38, "Manager_60b770::unk38");

struct Visitor_60b770
{
    std::uint32_t Visit_60b770(const char* a_path);  // callee: 0x60cfd0

    Manager_60b770* manager;  // 00
};

void Function60b770(Manager_60b770* a_self);  // compared: 0x60b770
