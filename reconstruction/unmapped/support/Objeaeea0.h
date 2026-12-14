// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeaeea0, Objeaeea0::Functioneaeea0, g_unkeaeea0_0, a_arg1, Objeaeea0::unk00, Objeaeea0::unk08, Objeaeea0::unk10, Objeaeea0::unk18, Objeaeea0::unk20, Objeaeea0::unk28, Objeaeea0::unk30, DataAeaeea0, DataAeaeea0::unk00, DataAeaeea0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAeaeea0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

extern std::uint64_t (*g_unkeaeea0_0)(void*, std::uint32_t);

// A partial view of the class that owns the function.
class Objeaeea0
{
public:
    bool Functioneaeea0(DataAeaeea0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    void* unk30;  // 30
};
