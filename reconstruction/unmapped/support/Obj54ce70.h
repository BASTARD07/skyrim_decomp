// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj54ce70, Obj54ce70::~Obj54ce70, g_unk54ce70_0, Obj54ce70::unk08, Obj54ce70::Obj54ce70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk54ce70_0;

// A partial view of the class that owns the destructor.
class Obj54ce70
{
public:
    Obj54ce70();
    virtual ~Obj54ce70()
    {
        g_unk54ce70_0 = 0;
    }

    std::uint64_t unk08;  // 08
};
