// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5b3c0, Objb5b3c0::Functionb5b3c0, Objb5b3c0::unk00, Objb5b3c0::unk08, Objb5b3c0::unk10, PtrAb5b3c0, PtrAb5b3c0::unk00, PtrAb5b3c0::unk08, PtrAb5b3c0::unk10, PtrAb5b3c0::unk18, PtrAb5b3c0::unk20, PtrAb5b3c0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb5b3c0;

struct PtrAb5b3c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    float unk28;  // 28
};

// A partial view of the class that owns the function.
class Objb5b3c0
{
public:
    float Functionb5b3c0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAb5b3c0* unk10;  // 10
};
