// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje78480, Obje78480::Functione78480, Calleee62780, a_arg1, Obje78480::unk00, Obje78480::unk04, Obje78480::unk08, Obje78480::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleee62780(std::uint64_t, float, float, float, float);  // callee at 0xe62780, declared only

// A partial view of the class that owns the function.
class Obje78480
{
public:
    void Functione78480(std::uint64_t a_arg1);

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};
