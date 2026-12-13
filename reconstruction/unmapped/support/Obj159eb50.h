// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159eb50, Obj159eb50::Obj159eb50, Obj159eb50::~Obj159eb50, CalleeImp159eb50, Obj159eb50::unk08, Obj159eb50::unk09, Obj159eb50::unk0A, Obj159eb50::unk0C, Obj159eb50::unk10, Obj159eb50::unk18, Obj159eb50::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj159eb50;

// noexcept: target exception data shows no unwind state
// Imported function from the executable's import table.
extern "C" __declspec(dllimport) void CalleeImp159eb50(Obj159eb50*) noexcept;

// A partial view of the class that owns the destructor.
class Obj159eb50
{
public:
    Obj159eb50();
    virtual ~Obj159eb50()
    {
        if ((unk08 & 1) != 0)
        {
            CalleeImp159eb50(this);
        }
    }

    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
