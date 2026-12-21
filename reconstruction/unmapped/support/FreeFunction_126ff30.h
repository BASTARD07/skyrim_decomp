// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; all names are inferred guesses.
// SPDX-License-Identifier: CC0-1.0
// FreeFn126ff30, g_memHooks126ff30, g_freeFn126ff30, Buffer126ff30, Buffer126ff30::begin, Buffer126ff30::end, Buffer126ff30::cap, Obj126ff30, Obj126ff30::first, Obj126ff30::unk18, Obj126ff30::second, Obj126ff30::unk68, Function126ff30, a_self, a_flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using FreeFn126ff30 = void (*)(void*);

extern void*         g_memHooks126ff30;
extern FreeFn126ff30 g_freeFn126ff30;

struct Buffer126ff30
{
    ~Buffer126ff30()
    {
        if (begin != nullptr)
        {
            if (g_memHooks126ff30 != nullptr && g_freeFn126ff30 != nullptr)
            {
                g_freeFn126ff30(begin);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }

    void* begin;  // 00
    void* end;    // 08
    void* cap;    // 10
};
static_assert(sizeof(Buffer126ff30) == 0x18, "Buffer126ff30 size");

struct Obj126ff30
{
    Buffer126ff30 first;        // 00
    std::uint8_t  unk18[0x38];  // 18
    Buffer126ff30 second;       // 50
    std::uint8_t  unk68[0x58];  // 68
};
static_assert(offsetof(Obj126ff30, first) == 0x00, "Obj126ff30::first offset");
static_assert(offsetof(Obj126ff30, second) == 0x50, "Obj126ff30::second offset");
static_assert(sizeof(Obj126ff30) == 0xC0, "Obj126ff30 size");

// Runs the object destructor and optionally frees its storage when bit 0 of a_flags is set.
// noexcept: the target's exception data has a terminate state covering this call.
Obj126ff30* Function126ff30(Obj126ff30* a_self, std::uint32_t a_flags) noexcept;  // compared: 0x126ff30
