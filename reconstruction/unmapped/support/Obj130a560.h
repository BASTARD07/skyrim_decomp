// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj130a560, Obj130a560::~Obj130a560, Callee130a840, Obj130a560::unk08, Obj130a560::unk10, Obj130a560::unk18, Obj130a560::unk20, Obj130a560::Obj130a560: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee130a840();  // callee at 0x130a840, declared only

// A partial view of the class that owns the destructor.
class Obj130a560
{
public:
    Obj130a560();
    virtual ~Obj130a560()
    {
        Callee130a840();
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
