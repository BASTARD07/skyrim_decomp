// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje74cc0, Obje74cc0::Functione74cc0, a_arg1, a_arg2, a_arg3, Obje74cc0::unk00, Obje74cc0::unk01, Obje74cc0::unk02, Obje74cc0::unk03, DataAe74cc0, DataAe74cc0::unk00, DataAe74cc0::unk01, DataAe74cc0::unk02, DataAe74cc0::unk03, DataBe74cc0, DataBe74cc0::unk00, DataBe74cc0::unk01, DataBe74cc0::unk02, DataBe74cc0::unk03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAe74cc0
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
};

struct DataBe74cc0
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
};

// A partial view of the class that owns the function.
class Obje74cc0
{
public:
    Obje74cc0& Functione74cc0(DataAe74cc0* a_arg1, DataBe74cc0* a_arg2, float a_arg3);

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
};
