// Source exposure: mixed (compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Function126ee30, MemVector126ee30, Owner126ee30, g_memContext126ee30, g_memReleaseFn126ee30, begin, end, capacity, vec0, vec1, vec2, vec3, vec4, unk18, unk70, unkD0, unk4F0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_memContext126ee30;
extern void (*g_memReleaseFn126ee30)(void*);

struct MemVector126ee30
{
    ~MemVector126ee30()
    {
        if (begin) {
            if (g_memContext126ee30 && g_memReleaseFn126ee30) {
                g_memReleaseFn126ee30(begin);
            }
            begin = nullptr;
            end = nullptr;
            capacity = nullptr;
        }
    }

    void* begin;
    void* end;
    void* capacity;
};
static_assert(sizeof(MemVector126ee30) == 0x18, "MemVector126ee30 size");

struct Owner126ee30
{
    // noexcept: the target's exception data has a terminate state covering this destructor.
    ~Owner126ee30() noexcept;  // compared: 0x126ee30

    MemVector126ee30 vec0;
    std::uint8_t unk18[0x40];
    MemVector126ee30 vec1;
    std::uint8_t unk70[0x48];
    MemVector126ee30 vec2;
    std::uint8_t unkD0[0x408];
    MemVector126ee30 vec3;
    std::uint8_t unk4F0[0x70];
    MemVector126ee30 vec4;
};
static_assert(offsetof(Owner126ee30, vec0) == 0x00, "Owner126ee30::vec0 offset");
static_assert(offsetof(Owner126ee30, vec1) == 0x58, "Owner126ee30::vec1 offset");
static_assert(offsetof(Owner126ee30, vec2) == 0xB8, "Owner126ee30::vec2 offset");
static_assert(offsetof(Owner126ee30, vec3) == 0x4D8, "Owner126ee30::vec3 offset");
static_assert(offsetof(Owner126ee30, vec4) == 0x560, "Owner126ee30::vec4 offset");
