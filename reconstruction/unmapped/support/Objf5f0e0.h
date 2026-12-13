// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf5f0e0, Objf5f0e0::Functionf5f0e0, a_arg1, Objf5f0e0::unk00, Objf5f0e0::unk08, Objf5f0e0::unk10, Objf5f0e0::unk18, Objf5f0e0::unk20, Objf5f0e0::unk28, Objf5f0e0::unk30, Objf5f0e0::unk38, Objf5f0e0::unk40, Objf5f0e0::unk48, Objf5f0e0::unk50, Objf5f0e0::unk58, PtrAf5f0e0, PtrAf5f0e0::unk00, PtrBf5f0e0, PtrBf5f0e0::unk00, PtrBf5f0e0::unk08, PtrCf5f0e0, PtrCf5f0e0::unk00, PtrCf5f0e0::unk08, PtrCf5f0e0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAf5f0e0;
struct PtrBf5f0e0;
struct PtrCf5f0e0;

struct PtrAf5f0e0
{
    PtrBf5f0e0* unk00;  // 00
};

struct PtrBf5f0e0
{
    std::uint64_t unk00;  // 00
    PtrCf5f0e0* unk08;  // 08
};

struct PtrCf5f0e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objf5f0e0
{
public:
    std::uint64_t Functionf5f0e0(std::uint16_t a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    PtrAf5f0e0* unk58;  // 58
};
