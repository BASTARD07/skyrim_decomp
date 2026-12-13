// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14630c0, Obj14630c0::~Obj14630c0, Callee1465bf0, Obj14630c0::unk08, Obj14630c0::unk10, Obj14630c0::unk18, Obj14630c0::unk20, Obj14630c0::Obj14630c0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee1465bf0();  // callee at 0x1465bf0, declared only

// A partial view of the class that owns the destructor.
class Obj14630c0
{
public:
    Obj14630c0();
    virtual ~Obj14630c0()
    {
        Callee1465bf0();
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
