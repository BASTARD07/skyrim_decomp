// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj769540, Obj769540::~Obj769540, g_unk769540_0, Obj769540::unk08, Obj769540::Obj769540: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk769540_0;

// A partial view of the class that owns the destructor.
class Obj769540
{
public:
    Obj769540();
    virtual ~Obj769540()
    {
        g_unk769540_0 = 0;
    }

    std::uint64_t unk08;  // 08
};
