// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12f2640, Record12f2640, Records12f2640, Statistics12f2640, Text12f2640, Items12f2640, id, kind, unk10, unk18, flag, name, unk38, items, unk68, unk70, begin, end, capacity, records, counts, data, length, ConstructAt, InsertGrow, Append, Item12f2640: GUESS(low); the fields are those that the copy at 0x12f3fa0 moves one by one
#pragma once

#include <cstddef>
#include <cstdint>

struct Item12f2640;

// A counted text.
struct Text12f2640
{
    char*         data;    // 00
    std::uint32_t length;  // 08
};

// A vector of items.
struct Items12f2640
{
    Item12f2640* begin;     // 00
    Item12f2640* end;       // 08
    Item12f2640* capacity;  // 10
};

struct Record12f2640
{
    std::uint64_t id;        // 00
    std::uint32_t kind;      // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    bool          flag;      // 20
    Text12f2640   name;      // 28
    std::uint64_t unk38[3];  // 38
    Items12f2640  items;     // 50
    std::uint64_t unk68;     // 68
    std::uint64_t unk70;     // 70
};
static_assert(offsetof(Record12f2640, name) == 0x28, "Record12f2640::name offset");
static_assert(offsetof(Record12f2640, items) == 0x50, "Record12f2640::items offset");
static_assert(sizeof(Record12f2640) == 0x78, "Record12f2640 size");

// A vector of records.
struct Records12f2640
{
    void ConstructAt(Record12f2640* a_place, Record12f2640&& a_record);  // callee at 0x12f3fa0
    void InsertGrow(Record12f2640* a_place, Record12f2640&& a_record);   // callee at 0x12f2c10

    // Adds a record at the end.
    void Append(Record12f2640&& a_record)
    {
        if (capacity != end) {
            ConstructAt(end, static_cast<Record12f2640&&>(a_record));
            ++end;
        } else {
            InsertGrow(end, static_cast<Record12f2640&&>(a_record));
        }
    }

    Record12f2640* begin;     // 00
    Record12f2640* end;       // 08
    Record12f2640* capacity;  // 10
};

struct Statistics12f2640
{
    std::uint8_t   unk000[0xF8];  // 000
    Records12f2640 records;       // 0F8
    std::uint8_t   unk110[0x38];  // 110
    std::uint32_t  counts[1];     // 148; one for each kind of record; how many kinds there are is not known
};
static_assert(offsetof(Statistics12f2640, records) == 0xF8, "Statistics12f2640::records offset");
static_assert(offsetof(Statistics12f2640, counts) == 0x148, "Statistics12f2640::counts offset");

void Function12f2640(Statistics12f2640* a_statistics, Record12f2640&& a_record);  // compared: 0x12f2640
