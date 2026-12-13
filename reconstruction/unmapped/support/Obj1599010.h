// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1599010, Obj1599010::Obj1599010, Obj1599010::~Obj1599010, CalleeImp1599010, Obj1599010::unk08, Obj1599010::unk09, Obj1599010::unk0A, Obj1599010::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1599010;

// noexcept: target exception data shows no unwind state
// Imported function from the executable's import table.
extern "C" __declspec(dllimport) void CalleeImp1599010(Obj1599010*) noexcept;

// A partial view of the class that owns the destructor.
class Obj1599010
{
public:
    Obj1599010();
    virtual ~Obj1599010()
    {
        if ((unk08 & 1) != 0)
        {
            CalleeImp1599010(this);
        }
    }

    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
};
