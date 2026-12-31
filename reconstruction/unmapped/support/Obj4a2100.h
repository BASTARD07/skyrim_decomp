// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a2100, Obj4a2100::Obj4a2100, g_unk4a2100_0, Obj4a2100::unk08, Obj4a2100::~Obj4a2100: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t g_unk4a2100_0;

// A partial view of the class that owns the constructor.
class Obj4a2100
{
public:
    Obj4a2100();
    virtual ~Obj4a2100();

    std::uint32_t unk08;  // 08
};
