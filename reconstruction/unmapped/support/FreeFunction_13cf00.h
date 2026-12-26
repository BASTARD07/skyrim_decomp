// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13cf00, Point_13cf00, Entry_13cf00, Record_13cf00, DestroyRange_13cf00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include <vector>

struct Point_13cf00
{
    Point_13cf00(float a_x, float a_y, float a_z) :
        x(a_x), y(a_y), z(a_z)
    {
    }

    Point_13cf00(const Point_13cf00& a_other) :
        Point_13cf00(a_other.x, a_other.y, a_other.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point_13cf00) == 0x0C, "Point_13cf00 size");

struct Entry_13cf00
{
    Entry_13cf00(std::uint32_t a_tag, float a_x, float a_y, float a_z) :
        tag(a_tag), point(a_x, a_y, a_z)
    {
    }

    Entry_13cf00(const Entry_13cf00& a_other) :
        Entry_13cf00(a_other.tag, a_other.point.x, a_other.point.y, a_other.point.z)
    {
    }

    std::uint32_t tag;   // 00
    Point_13cf00 point;  // 04
};
static_assert(sizeof(Entry_13cf00) == 0x10, "Entry_13cf00 size");

struct Record_13cf00
{
    std::uint32_t unk00;       // 00
    Entry_13cf00 entry04;      // 04
    Entry_13cf00 entry14;      // 14
    std::uint32_t unk24;       // 24
    std::vector<void*> items;  // 28
    bool flag40;               // 40
    void* ptr48;               // 48
    std::uint32_t unk50;       // 50
};
static_assert(offsetof(Record_13cf00, items) == 0x28, "Record_13cf00::items offset");
static_assert(offsetof(Record_13cf00, unk50) == 0x50, "Record_13cf00::unk50 offset");
static_assert(sizeof(Record_13cf00) == 0x58, "Record_13cf00 size");

void DestroyRange_13cf00(Record_13cf00* a_first, Record_13cf00* a_last);

Record_13cf00* Function13cf00(std::allocator<Record_13cf00>* a_self, Record_13cf00* a_first, Record_13cf00* a_last, Record_13cf00* a_dest);  // compared: 0x13cf00
