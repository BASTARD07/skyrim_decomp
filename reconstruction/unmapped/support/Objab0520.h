// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab0520, Objab0520::Functionab0520, value, a_arg1, a_arg2, Objab0520::unk00, Objab0520::unk08, DataBab0520, DataBab0520::unk00, DataBab0520::unk08, DataBab0520::unk10, DataBab0520::unk18, DataBab0520::unk1C, DataBab0520::unk1E: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBab0520;

struct DataBab0520
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint16_t unk1C;  // 1C
    std::uint16_t unk1E;  // 1E
};

// A partial view of the class that owns the function.
class Objab0520
{
public:
    std::uint64_t Functionab0520(std::uint64_t a_arg1, DataBab0520* a_arg2);

    std::uint64_t unk00;  // 00
    DataBab0520* unk08;  // 08
};
