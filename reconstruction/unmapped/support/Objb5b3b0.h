// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5b3b0, Objb5b3b0::Functionb5b3b0, Objb5b3b0::unk00, Objb5b3b0::unk08, Objb5b3b0::unk10, PtrAb5b3b0, PtrAb5b3b0::unk00, PtrAb5b3b0::unk08, PtrAb5b3b0::unk10, PtrAb5b3b0::unk18, PtrAb5b3b0::unk20, PtrAb5b3b0::unk24: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb5b3b0;

struct PtrAb5b3b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    float unk24;  // 24
};

// A partial view of the class that owns the function.
class Objb5b3b0
{
public:
    float Functionb5b3b0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAb5b3b0* unk10;  // 10
};
