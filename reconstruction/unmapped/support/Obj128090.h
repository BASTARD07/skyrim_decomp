// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj128090, Obj128090::Function128090, Callee15a743c, Member0_128090, Callee15d4d00, Obj128090::unk00, Obj128090::unk08, Obj128090::unk0C, Obj128090::unk0D, Obj128090::unk0E, Obj128090::unk10, Obj128090::unk11, Obj128090::unk12, Obj128090::unk14, Obj128090::unk18, Obj128090::unk1C, Obj128090::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj128090;

struct Member0_128090
{
};

void Callee15a743c(Obj128090*, std::uint32_t);  // callee at 0x15a743c, declared only
void Callee15d4d00(Member0_128090*);  // callee at 0x15d4d00, declared only

// A partial view of the class that owns the function.
class Obj128090
{
public:
    Obj128090& Function128090();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint8_t unk0C;  // 0C
    std::uint8_t unk0D;  // 0D
    std::uint16_t unk0E;  // 0E
    Member0_128090 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
};
