// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function137d4a0, Obj137d4a0, Buffer137d4a0, g_freeGuard137d4a0, g_freeCallback137d4a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_freeGuard137d4a0;                  // external global at 0x3356368
extern void (*g_freeCallback137d4a0)(void* a_ptr); // external global at 0x3356370

struct Buffer137d4a0
{
    void*         data;     // 00
    std::uint64_t size;     // 08
    std::uint64_t capacity; // 10

    ~Buffer137d4a0()
    {
        if (data != nullptr) {
            if (g_freeGuard137d4a0 != nullptr && g_freeCallback137d4a0 != nullptr) {
                g_freeCallback137d4a0(data);
            }
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }
};
static_assert(sizeof(Buffer137d4a0) == 0x18, "Buffer137d4a0 size");

struct Obj137d4a0
{
    ~Obj137d4a0(); // compared: 0x137d4a0

    Buffer137d4a0 buf000;        // 000
    std::uint8_t  unk018[0x808]; // 018
    Buffer137d4a0 buf820;        // 820
    std::uint8_t  unk838[0x28];  // 838
    Buffer137d4a0 buf860;        // 860
    std::uint8_t  unk878[0x88];  // 878
    Buffer137d4a0 buf900;        // 900
};
static_assert(offsetof(Obj137d4a0, buf000) == 0x000, "Obj137d4a0::buf000 offset");
static_assert(offsetof(Obj137d4a0, buf820) == 0x820, "Obj137d4a0::buf820 offset");
static_assert(offsetof(Obj137d4a0, buf860) == 0x860, "Obj137d4a0::buf860 offset");
static_assert(offsetof(Obj137d4a0, buf900) == 0x900, "Obj137d4a0::buf900 offset");

void Function137d4a0();
