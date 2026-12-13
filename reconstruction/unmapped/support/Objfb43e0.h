// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfb43e0, Objfb43e0::Functionfb43e0, Callee909100, a_arg1, Objfb43e0::unk00, Objfb43e0::unk04, Objfb43e0::unk08, DataAfb43e0, DataAfb43e0::unk00, DataAfb43e0::unk02, DataAfb43e0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAfb43e0;

struct DataAfb43e0
{
    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint16_t unk04;  // 04
};

float Callee909100(std::uint32_t);  // callee at 0x909100, declared only

// A partial view of the class that owns the function.
class Objfb43e0
{
public:
    void Functionfb43e0(DataAfb43e0* a_arg1);

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};
