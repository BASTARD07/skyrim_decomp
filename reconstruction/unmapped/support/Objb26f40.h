// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb26f40, Objb26f40::Objb26f40, Member0_b26f40, Member1_b26f40, Calleeaa5f70, a_arg1, Objb26f40::unk08, Objb26f40::unk0C, Objb26f40::unk10, DataAb26f40, DataAb26f40::unk00, DataAb26f40::unk08, DataAb26f40::unk10, Objb26f40::~Objb26f40, Member0_b26f40::unk00, Member0_b26f40::unk08, Member0_b26f40::unk10, Member0_b26f40::unk18, Member0_b26f40::unk1C, Member1_b26f40::unk00, Member1_b26f40::unk08, Member1_b26f40::unk10, Member1_b26f40::unk18, Member1_b26f40::unk1C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// The function copies 0x1D bytes from the start of Member0_b26f40, so the type is sized to that range; the fields
// inside it are not identified.
struct Member0_b26f40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint8_t unk1C;  // 1C
};
static_assert(sizeof(Member0_b26f40) >= 0x1D, "the range the function copies");

// The function copies 0x1D bytes from the start of Member1_b26f40, so the type is sized to that range; the fields
// inside it are not identified.
struct Member1_b26f40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint8_t unk1C;  // 1C
};
static_assert(sizeof(Member1_b26f40) >= 0x1D, "the range the function copies");

struct DataAb26f40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_b26f40 unk10;  // 10
};

void Calleeaa5f70(Member0_b26f40*, Member1_b26f40*, std::uint32_t);  // callee at 0xaa5f70, declared only

// A partial view of the class that owns the constructor.
class Objb26f40
{
public:
    Objb26f40(DataAb26f40* a_arg1);
    virtual ~Objb26f40();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_b26f40 unk10;  // 10
};
