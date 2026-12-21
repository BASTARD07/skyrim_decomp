// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Buf1442c00, Elem1442c00, g_memState1442c00, g_releaseFn1442c00, Function1442c00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_memState1442c00;
extern void (*g_releaseFn1442c00)(void* a_block);

struct Buf1442c00
{
    ~Buf1442c00()
    {
        if (data) {
            if (g_memState1442c00 && g_releaseFn1442c00) {
                g_releaseFn1442c00(data);
            }
            data = nullptr;
            size = nullptr;
            cap = nullptr;
        }
    }

    void* data;  // +0x00
    void* size;  // +0x08
    void* cap;   // +0x10
};
static_assert(sizeof(Buf1442c00) == 0x18, "Buf1442c00 size mismatch");

struct Elem1442c00
{
    std::uint8_t unk00[0x08];  // +0x00
    Buf1442c00 buf;            // +0x08
    std::uint8_t unk20[0x40];  // +0x20
};
static_assert(offsetof(Elem1442c00, buf) == 0x08, "Elem1442c00::buf offset mismatch");
static_assert(sizeof(Elem1442c00) == 0x60, "Elem1442c00 size mismatch");

void Function1442c00(void* a_unused, Elem1442c00* a_begin, Elem1442c00* a_end);  // compared: 0x1442c00
