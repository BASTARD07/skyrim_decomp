// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbe4510, Objbe4510::Functionbe4510, i, p, Objbe4510::unk00, PtrAbe4510, PtrAbe4510::unk00, PtrAbe4510::unk08, PtrAbe4510::unk0C, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbe4510;

struct PtrAbe4510
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// A partial view of the class that owns the function.
class Objbe4510
{
public:
    void Functionbe4510(std::uint32_t a_arg1, std::uint32_t a_arg2) const;

    PtrAbe4510* unk00;  // 00
};
