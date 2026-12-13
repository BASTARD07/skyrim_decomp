// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje00950, Obje00950::Functione00950, a_arg1, a_arg2, Obje00950::unk00, Obje00950::unk08, PtrAe00950, PtrAe00950::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe00950;

struct PtrAe00950
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obje00950
{
public:
    void Functione00950(std::uint32_t a_arg1, std::uint32_t a_arg2) const;

    std::uint64_t unk00;  // 00
    PtrAe00950* unk08;  // 08
};
