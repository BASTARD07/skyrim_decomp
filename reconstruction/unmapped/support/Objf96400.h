// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf96400, Objf96400::Functionf96400, Member0_f96400, Member1_f96400, Member2_f96400, Member3_f96400, Calleeef8f90, a_arg1, a_arg2, a_arg3, DataAf96400, DataAf96400::unk00, DataAf96400::unk04, DataAf96400::unk05, DataAf96400::unk06, DataAf96400::unk08, DataAf96400::unk10, DataAf96400::unk18, DataAf96400::unk20, DataBf96400, DataBf96400::unk00, DataBf96400::unk04, DataBf96400::unk05, DataBf96400::unk06, DataBf96400::unk08, DataBf96400::unk10, DataBf96400::unk18, DataBf96400::unk20, DataBf96400::unk28, DataBf96400::unk30, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_f96400
{
};

struct Member1_f96400
{
};

struct Member2_f96400
{
};

struct Member3_f96400
{
};

struct DataAf96400
{
    std::uint32_t unk00;  // 00
    Member0_f96400 unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_f96400 unk20;  // 20
};

struct DataBf96400
{
    std::uint32_t unk00;  // 00
    Member3_f96400 unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member2_f96400 unk30;  // 30
};

void Calleeef8f90(std::uint64_t, float, Member0_f96400*, Member1_f96400*, Member2_f96400*, Member3_f96400*);  // callee at 0xef8f90, declared only

// A partial view of the class that owns the function.
class Objf96400
{
public:
    static void Functionf96400(float a_arg0, DataAf96400* a_arg1, DataBf96400* a_arg2, std::uint64_t a_arg3);
};
