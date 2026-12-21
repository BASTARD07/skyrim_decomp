// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActorProcess, ActorProcess::Function6eb430, unkF0, unkF8: GUESS(low)
// equippedForms, EquippedObjectArray6eb430, EquippedObject, entries, capacity, pad0C, count, pad14: GUESS(low)
// Deallocate: GUESS(low); the callee at 0xce0ed0, which frees the array buffer and zeroes its data pointer and capacity.
#pragma once

#include <cstdint>
#include <cstddef>

struct EquippedObject
{
    void* object;
    // 0x08
    void* slot;
};

struct EquippedObjectArray6eb430
{
    // releases the buffer when there is one, then drops the count
    void Clear()
    {
        if (entries) {
            Deallocate();
            count = 0;
        }
    }

    // frees the buffer and zeroes the data pointer and the capacity
    void Deallocate();

    EquippedObject* entries;
    // 0x08
    std::uint32_t capacity;
    std::uint32_t pad0C;
    // 0x10
    std::uint32_t count;
    std::uint32_t pad14;
};

class ActorProcess
{
public:
    void Function6eb430();

    std::uint8_t gap00[0xA0];
    // 0xA0
    EquippedObjectArray6eb430 equippedForms;
    std::uint8_t gapB8[0x38];
    // 0xF0
    void* unkF0;
    // 0xF8
    void* unkF8;
};
static_assert(offsetof(ActorProcess, equippedForms) == 0xA0, "equipped forms at 0xA0");
static_assert(offsetof(ActorProcess, unkF0) == 0xF0, "unkF0 at 0xF0");
static_assert(offsetof(ActorProcess, unkF8) == 0xF8, "unkF8 at 0xF8");
static_assert(offsetof(EquippedObjectArray6eb430, count) == 0x10, "count at 0x10");
