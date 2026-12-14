// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab3ed0, Objab3ed0::Functionab3ed0, a_arg1, a_arg2, Objab3ed0::unk00, Objab3ed0::unk04, Objab3ed0::unk08, Objab3ed0::unk10, Objab3ed0::unk18, Objab3ed0::unk1C, Objab3ed0::unk20, DataAab3ed0, DataAab3ed0::unk00, DataBab3ed0, DataBab3ed0::unk00, DataBab3ed0::unk04, DataBab3ed0::unk08, DataBab3ed0::unk10, DataBab3ed0::unk18, DataBab3ed0::unk1C, DataBab3ed0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAab3ed0
{
    std::uint8_t unk00;  // 00
};

struct DataBab3ed0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};

// A partial view of the class that owns the function.
class Objab3ed0
{
public:
    DataAab3ed0* Functionab3ed0(DataAab3ed0* a_arg1, DataBab3ed0* a_arg2) const;

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};
