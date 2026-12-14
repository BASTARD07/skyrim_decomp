// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1386d00, Obj1386d00::~Obj1386d00, Callee13875b0, Obj1386d00::unk08, Obj1386d00::unk10, Obj1386d00::unk18, Obj1386d00::Obj1386d00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee13875b0();  // callee at 0x13875b0, declared only

// A partial view of the class that owns the destructor.
class Obj1386d00
{
public:
    Obj1386d00();
    virtual ~Obj1386d00()
    {
        Callee13875b0();
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
