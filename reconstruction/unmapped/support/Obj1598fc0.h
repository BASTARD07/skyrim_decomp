// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1598fc0, Obj1598fc0::Obj1598fc0, Obj1598fc0::~Obj1598fc0, CalleeImp1598fc0, Obj1598fc0::unk08, Obj1598fc0::unk09, Obj1598fc0::unk0A, Obj1598fc0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1598fc0;

// noexcept: target exception data shows no unwind state
// Imported function from the executable's import table.
extern "C" __declspec(dllimport) void CalleeImp1598fc0(Obj1598fc0*) noexcept;

// A partial view of the class that owns the destructor.
class Obj1598fc0
{
public:
    Obj1598fc0();
    virtual ~Obj1598fc0()
    {
        if ((unk08 & 1) != 0)
        {
            CalleeImp1598fc0(this);
        }
    }

    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
};
