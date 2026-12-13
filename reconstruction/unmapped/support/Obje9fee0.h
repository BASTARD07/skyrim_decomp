// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje9fee0, Obje9fee0::Functione9fee0, it, DataBe9fee0, DataBe9fee0::unk00, DataAe9fee0, DataAe9fee0::unk00, DataAe9fee0::unk08, DataAe9fee0::unk10, DataAe9fee0::unk18, DataAe9fee0::unk20, DataAe9fee0::unk28, DataAe9fee0::unk2C, DataAe9fee0::unk2E, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBe9fee0;
struct DataAe9fee0;

struct DataBe9fee0
{
    std::uint32_t unk00;  // 00
};

struct DataAe9fee0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    DataAe9fee0* unk18;  // 18
    DataAe9fee0* unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint16_t unk2C;  // 2C
    std::uint16_t unk2E;  // 2E
};

// A partial view of the class that owns the function.
class Obje9fee0
{
public:
    void Functione9fee0(DataAe9fee0* a_arg1, DataBe9fee0* a_arg2);
};
