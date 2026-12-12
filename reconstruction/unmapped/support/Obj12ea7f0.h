// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12ea7f0, Obj12ea7f0::Obj12ea7f0, Callee12ea8a0, Obj12ea7f0::unk08, Obj12ea7f0::unk10, Obj12ea7f0::unk18, Obj12ea7f0::unk20, Obj12ea7f0::unk28, Obj12ea7f0::~Obj12ea7f0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee12ea8a0();  // callee at 0x12ea8a0, declared only

// A partial view of the class that owns the constructor.
class Obj12ea7f0
{
public:
    Obj12ea7f0();
    virtual ~Obj12ea7f0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
