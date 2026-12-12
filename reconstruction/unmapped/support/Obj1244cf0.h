// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1244cf0, Obj1244cf0::Function1244cf0, Member0_1244cf0, Calleece0970, Obj1244cf0::unk00, Obj1244cf0::unk04, Obj1244cf0::unk08, Obj1244cf0::unk10, Obj1244cf0::unk11, Obj1244cf0::unk12, Obj1244cf0::unk14, Obj1244cf0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1244cf0
{
};

void Calleece0970(Member0_1244cf0*);  // callee at 0xce0970, declared only

// A partial view of the class that owns the function.
class Obj1244cf0
{
public:
    Obj1244cf0& Function1244cf0();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    Member0_1244cf0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
