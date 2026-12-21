// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1309440, Slot1309440, Range1309440, begin, end, obj, callback: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Slot1309440
{
    std::uint8_t unk00[0x10];   // 00
    void* obj;                  // 10
    void (*callback)(void*);    // 18

    // noexcept: target exception data has a terminate state covering this callback
    void Invoke() noexcept
    {
        if (callback) {
            callback(obj);
        }
        obj = nullptr;
    }
};
static_assert(offsetof(Slot1309440, obj) == 0x10, "Slot1309440::obj offset");
static_assert(offsetof(Slot1309440, callback) == 0x18, "Slot1309440::callback offset");
static_assert(sizeof(Slot1309440) == 0x20, "Slot1309440 size");

struct Range1309440
{
    ~Range1309440();  // compared: 0x1309440

    Slot1309440* begin;  // 00
    Slot1309440* end;    // 08
};
static_assert(offsetof(Range1309440, end) == 0x08, "Range1309440::end offset");

void Function1309440(Range1309440* a_range);
