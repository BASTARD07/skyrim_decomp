// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf8bba0, Objf8bba0::Functionf8bba0, Calleef8a7b0, value, a_arg1, Objf8bba0::unk00, Objf8bba0::unk08, Objf8bba0::unk10, Objf8bba0::unk18, Objf8bba0::unk1C, DataAf8bba0, DataAf8bba0::unk00, DataAf8bba0::unk08, DataAf8bba0::unk10, DataAf8bba0::unk18, DataAf8bba0::unk1C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAf8bba0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};

void Calleef8a7b0();  // callee at 0xf8a7b0, declared only

// A partial view of the class that owns the function.
class Objf8bba0
{
public:
    std::uint32_t Functionf8bba0(DataAf8bba0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
