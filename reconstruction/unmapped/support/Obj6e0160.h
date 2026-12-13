// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6e0160, Obj6e0160::~Obj6e0160, g_unk6e0160_0, Obj6e0160::unk08, Obj6e0160::unk10, Obj6e0160::Obj6e0160: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk6e0160_0;

// A partial view of the class that owns the destructor.
class Obj6e0160
{
public:
    Obj6e0160();
    virtual ~Obj6e0160()
    {
        g_unk6e0160_0 = 0;
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
