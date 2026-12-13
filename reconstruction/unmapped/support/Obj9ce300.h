// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9ce300, Obj9ce300::~Obj9ce300, g_unk9ce300_0, Member0_9ce300, Member1_9ce300, Callee9cdfd0, g_unk9ce300_1, Obj9ce300::unk08, Obj9ce300::unk10, Obj9ce300::unk18, Obj9ce300::unk20, Obj9ce300::unk21, Obj9ce300::unk22, Obj9ce300::unk24, Obj9ce300::unk28, Obj9ce300::unk30, Obj9ce300::unk38, Obj9ce300::unk40, Obj9ce300::Obj9ce300: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_9ce300
{
};

struct Member1_9ce300
{
};

extern Member1_9ce300 g_unk9ce300_0;
extern std::uint64_t g_unk9ce300_1;

void Callee9cdfd0(Member0_9ce300*, Member1_9ce300*, std::uint8_t);  // callee at 0x9cdfd0, declared only

// A partial view of the class that owns the destructor.
class Obj9ce300
{
public:
    Obj9ce300();
    virtual ~Obj9ce300()
    {
        Callee9cdfd0(&unk20, &g_unk9ce300_0, 1);
        g_unk9ce300_1 = 0;
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_9ce300 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
