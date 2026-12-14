// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje75f80, Obje75f80::Functione75f80, a_arg1, Obje75f80::unk00, Obje75f80::unk08, Obje75f80::unk10, Obje75f80::unk18, Obje75f80::unk20, Obje75f80::unk28, Obje75f80::unk30, Obje75f80::unk38, Obje75f80::unk40, Obje75f80::unk44, Obje75f80::unk48, Obje75f80::unk4C, Obje75f80::unk50, DataAe75f80, DataAe75f80::unk00, DataAe75f80::unk08, DataAe75f80::unk10, DataAe75f80::unk18, DataAe75f80::unk20, DataAe75f80::unk28, DataAe75f80::unk2C, DataAe75f80::unk30, DataAe75f80::unk34, DataAe75f80::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAe75f80
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint8_t unk38;  // 38
};

// A partial view of the class that owns the function.
class Obje75f80
{
public:
    DataAe75f80* Functione75f80(DataAe75f80* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint8_t unk50;  // 50
};
