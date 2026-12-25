// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ec190, Obj15ec190, g_default15ec190, g_alt15ec190, unk00, field70, field74, field78, field7C, field80, field84, field88, a_obj, a_useAlt: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj15ec190
{
    std::uint8_t unk00[0x70];
    float field70;
    float field74;
    float field78;
    std::uint32_t field7C;
    float field80;
    std::uint32_t field84;
    std::uint32_t field88;
};

static_assert(offsetof(Obj15ec190, field70) == 0x70, "field70 offset");
static_assert(offsetof(Obj15ec190, field74) == 0x74, "field74 offset");
static_assert(offsetof(Obj15ec190, field78) == 0x78, "field78 offset");
static_assert(offsetof(Obj15ec190, field7C) == 0x7C, "field7C offset");
static_assert(offsetof(Obj15ec190, field80) == 0x80, "field80 offset");
static_assert(offsetof(Obj15ec190, field84) == 0x84, "field84 offset");
static_assert(offsetof(Obj15ec190, field88) == 0x88, "field88 offset");

extern const float g_default15ec190;  // data at 0x1b5be00
extern const float g_alt15ec190;      // data at 0x1b5be28

void Function15ec190(Obj15ec190* a_obj, bool a_useAlt);  // compared: 0x15ec190
