// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj632bc0, Obj632bc0::~Obj632bc0, Callee1598ef0, Callee1599530, Obj632bc0::unk08, Obj632bc0::unk0C, Obj632bc0::unk10, Obj632bc0::Obj632bc0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Callee1598ef0();  // callee at 0x1598ef0, declared only
void Callee1599530(std::uint64_t);  // callee at 0x1599530, declared only

// A partial view of the class that owns the destructor.
class Obj632bc0
{
public:
    Obj632bc0();
    virtual ~Obj632bc0()
    {
        if ((unk0C & 0x40000000) != 0)
        {
            const auto result = Callee1598ef0();
            Callee1599530(result);
        }
    }

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
