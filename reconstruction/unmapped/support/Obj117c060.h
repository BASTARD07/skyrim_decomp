// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj117c060, Obj117c060::Function117c060, g_unk117c060_0, Member0_117c060, Calleed6eb90, Callee15a743c, a_arg1, Member1_117c060, Obj117c060::unk00, Obj117c060::unk08, Obj117c060::unk10, Obj117c060::unk18, Obj117c060::unk20, Obj117c060::unk28, Obj117c060::unk30, Obj117c060::unk38, Obj117c060::unk40, Obj117c060::unk48, Obj117c060::unk50, Obj117c060::unk58, Obj117c060::unk60, Obj117c060::unk68, Obj117c060::unk70, Obj117c060::unk78, Obj117c060::unk80, Obj117c060::unk88, Obj117c060::unk90, Obj117c060::unk98: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj117c060;

struct Member0_117c060
{
};

struct Member1_117c060
{
};

extern Member1_117c060 g_unk117c060_0;

void Calleed6eb90(Member0_117c060*);  // callee at 0xd6eb90, declared only
void Callee15a743c(Obj117c060*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj117c060
{
public:
    Obj117c060& Function117c060(std::uint32_t a_arg1);

    Member1_117c060* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    Member0_117c060 unk98;  // 98
};
