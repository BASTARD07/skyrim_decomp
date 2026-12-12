// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj127d40, Obj127d40::Function127d40, Member0_127d40, Callee15d4d00, Obj127d40::unk00, Obj127d40::unk08, Obj127d40::unk0C, Obj127d40::unk0D, Obj127d40::unk0E, Obj127d40::unk10, Obj127d40::unk11, Obj127d40::unk12, Obj127d40::unk14, Obj127d40::unk18, Obj127d40::unk1C, Obj127d40::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_127d40
{
};

void Callee15d4d00(Member0_127d40*);  // callee at 0x15d4d00, declared only

// A partial view of the class that owns the function.
class Obj127d40
{
public:
    void Function127d40();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint8_t unk0C;  // 0C
    std::uint8_t unk0D;  // 0D
    std::uint16_t unk0E;  // 0E
    Member0_127d40 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
};
