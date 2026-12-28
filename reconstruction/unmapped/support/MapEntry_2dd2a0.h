// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// EntryAllocator2dd2a0, SetEntry, MapEntry_2dd2a0, Value2dd2a0, next, key, value, unk*, a_entry, a_key, a_value: GUESS(low)
#pragma once

#include <cstdint>

// The value of an entry. The functions it calls were compared as Obj2dc530 and Obj2dc4a0, each in a unit of its own.
class Value2dd2a0
{
public:
    Value2dd2a0(const Value2dd2a0& a_other);
    ~Value2dd2a0();                                      // callee at 0x2dc4a0
    Value2dd2a0& operator=(const Value2dd2a0& a_other);  // callee at 0x2dc530

    void*        unk00[3];  // 00
    std::uint8_t unk18;     // 18
};

// guess: one entry of a map, with its key and its value.
struct MapEntry_2dd2a0
{
    MapEntry_2dd2a0* next;   // 00
    const void*  key;    // 08
    Value2dd2a0  value;  // 10
};

// Owner of a helper that does not use the object.
class EntryAllocator2dd2a0
{
public:
    void SetEntry(MapEntry_2dd2a0* a_entry, const void* a_key, Value2dd2a0 a_value);  // compared: 0x2dd2a0
};
