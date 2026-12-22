// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond10e50, Refd10e50, Refd10e50::unk00, Refd10e50::refCount10, Subd10e50, ObjD10e50, ObjD10e50::field00, ObjD10e50::ref08, ObjD10e50::sub10, InitSubD114D0, a_dst, a_src: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Refd10e50
{
    std::uint8_t unk00[0x10];   // 00
    std::uint32_t refCount10;   // 10
};
static_assert(offsetof(Refd10e50, refCount10) == 0x10, "refCount10 offset");

struct Subd10e50
{
    std::uint8_t unk00[0x08];  // 00
};

struct ObjD10e50
{
    void* field00;     // 00
    Refd10e50* ref08;  // 08
    Subd10e50 sub10;   // 10
};
static_assert(offsetof(ObjD10e50, ref08) == 0x08, "ref08 offset");
static_assert(offsetof(ObjD10e50, sub10) == 0x10, "sub10 offset");

void InitSubD114D0(Subd10e50* a_dst, const Subd10e50* a_src);

ObjD10e50* Functiond10e50(ObjD10e50* a_dst, const ObjD10e50* a_src);  // compared: 0xd10e50
