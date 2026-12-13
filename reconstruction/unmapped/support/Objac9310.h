// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objac9310, Objac9310::Functionac9310, a_arg1, a_arg2, a_arg3, DataAac9310, DataAac9310::unk00, DataAac9310::unk08, DataAac9310::unk10, DataAac9310::unk11, DataAac9310::unk12, DataAac9310::unk14, DataAac9310::unk18, DataAac9310::unk1C, DataAac9310::unk20, DataAac9310::unk24, DataAac9310::unk28, DataAac9310::unk2C, DataBac9310, DataBac9310::unk00, DataBac9310::unk04, DataBac9310::unk08, DataBac9310::unk0C, DataBac9310::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAac9310;
struct DataBac9310;

struct DataAac9310
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    float unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
};

struct DataBac9310
{
    float unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objac9310
{
public:
    void Functionac9310(DataAac9310* a_arg1, DataBac9310* a_arg2, float a_arg3) const;
};
