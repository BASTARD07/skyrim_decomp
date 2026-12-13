// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objedbb40, Objedbb40::Functionedbb40, g_unkedbb40_0, local, a_arg1, Objedbb40::unk00, Objedbb40::unk08, Objedbb40::unk10, Localedbb40, Localedbb40::unk00, DataAedbb40, DataAedbb40::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localedbb40;

struct Localedbb40
{
    std::uint64_t unk00;  // 00
};

struct DataAedbb40
{
    std::uint64_t unk00;  // 00
};

extern std::uint32_t (*g_unkedbb40_0)(void*, Localedbb40*, std::uint32_t, std::uint32_t);

// A partial view of the class that owns the function.
class Objedbb40
{
public:
    bool Functionedbb40(DataAedbb40* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
