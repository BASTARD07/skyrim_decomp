// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objac8f70, Objac8f70::Functionac8f70, Calleeacad50, g_unkac8f70_0, Member0_ac8f70, Member1_ac8f70, Calleeaa6a60, a_arg1, a_table, a_key, Objac8f70::unk00, Objac8f70::unk08, Objac8f70::unk10, Objac8f70::unk18, Objac8f70::unk20, Objac8f70::unk28, Objac8f70::unk30, Objac8f70::unk38, Objac8f70::unk40, Objac8f70::unk48, Objac8f70::unk50, Objac8f70::unk58, Objac8f70::unk60, Objac8f70::unk68, Objac8f70::unk70, Objac8f70::unk71, Objac8f70::unk72, Objac8f70::unk74, Objac8f70::unk78, Objac8f70::unk80, Objac8f70::unk88: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ac8f70
{
};

struct Member1_ac8f70
{
};

extern Member1_ac8f70 g_unkac8f70_0;

std::uint32_t Calleeacad50(void* a_table, std::uint64_t a_key);  // callee at 0xacad50, declared only; the answer is all ones when the key is not there
void Calleeaa6a60(Member0_ac8f70*, Member1_ac8f70*, std::uint64_t, std::uint32_t);  // callee at 0xaa6a60, declared only

// A partial view of the class that owns the function.
class Objac8f70
{
public:
    void Functionac8f70(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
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
    Member0_ac8f70 unk70;  // 70
    std::uint8_t unk71;  // 71
    std::uint16_t unk72;  // 72
    std::uint32_t unk74;  // 74
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    void* unk88;  // 88
};
