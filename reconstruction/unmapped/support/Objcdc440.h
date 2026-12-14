// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcdc440, Objcdc440::Functioncdc440, a_arg1, Objcdc440::unk00, Objcdc440::unk08, Objcdc440::unk10, Objcdc440::unk18, Objcdc440::unk20, Objcdc440::unk28, Objcdc440::unk30, Objcdc440::unk38, Objcdc440::unk40, Objcdc440::unk48, Objcdc440::unk50, Objcdc440::unk58, Objcdc440::unk60, DataAcdc440, DataAcdc440::unk00, DataAcdc440::unk04, PtrAcdc440, PtrAcdc440::unk00, PtrAcdc440::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAcdc440;
struct PtrAcdc440;

struct DataAcdc440
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

struct PtrAcdc440
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Objcdc440
{
public:
    bool Functioncdc440(DataAcdc440* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAcdc440* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
};
