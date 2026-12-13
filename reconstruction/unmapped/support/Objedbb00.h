// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objedbb00, Objedbb00::Functionedbb00, g_unkedbb00_0, PtrAedbb00, PtrAedbb00::unk00, PtrAedbb00::unk08, PtrAedbb00::unk10, PtrAedbb00::unk18, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAedbb00
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

extern PtrAedbb00* g_unkedbb00_0;

// A partial view of the class that owns the function.
class Objedbb00
{
public:
    static bool Functionedbb00(std::uint64_t a_arg0);
};
