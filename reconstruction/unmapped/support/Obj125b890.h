// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj125b890, Obj125b890::Function125b890, Member0_125b890, Callee10d710, Member1_125b890, Callee125b990, a_arg1, a_arg2, Obj125b890::unk00, Obj125b890::unk04, Obj125b890::unk08, Obj125b890::unk09, Obj125b890::unk0A, Obj125b890::unk0C, Obj125b890::unk10, Obj125b890::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj125b890;

struct Member0_125b890
{
};

struct Member1_125b890
{
};

void Callee10d710(Member0_125b890*, std::uint64_t, std::uint32_t);  // callee at 0x10d710, declared only
void Callee125b990(Obj125b890*, std::uint32_t, std::uint64_t, Member1_125b890*);  // callee at 0x125b990, declared only

// A partial view of the class that owns the function.
class Obj125b890
{
public:
    void Function125b890(std::uint32_t a_arg1, std::uint64_t a_arg2);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    Member0_125b890 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    Member1_125b890 unk18;  // 18
};
