// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xbb1b60 (unmapped/support/Objbb1b60): source copied, names replaced by placeholders; parts it does not use are left out.
// Obje2b600, Obje2b600::Functione2b600, a_arg1, Obje2b600::unk00, Obje2b600::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

// The class that owns the function is not identified; this one has a placeholder name.
class Obje2b600
{
public:
    void Functione2b600(float a_arg1);

    std::uint64_t unk00[12];  // 00
    float unk60;  // 60
};
