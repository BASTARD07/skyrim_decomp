// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb61f30, Objb61f30::Functionb61f30, a_arg1, Objb61f30::unk00, Objb61f30::unk08, Objb61f30::unk10, Objb61f30::unk18, Objb61f30::unk20, Objb61f30::unk28, Objb61f30::unk30, Objb61f30::unk38, Objb61f30::unk40, Objb61f30::unk48, Objb61f30::unk50, Objb61f30::unk58, Objb61f30::unk60, DataAb61f30, DataAb61f30::unk00, DataAb61f30::unk08, DataAb61f30::unk10, DataAb61f30::unk18, DataAb61f30::unk20, DataAb61f30::unk28, DataAb61f30::unk2C, DataAb61f30::unk2E, PtrAb61f30, PtrAb61f30::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb61f30;
struct PtrAb61f30;

struct DataAb61f30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint16_t unk2C;  // 2C
    std::uint16_t unk2E;  // 2E
};

struct PtrAb61f30
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objb61f30
{
public:
    void Functionb61f30(DataAb61f30* a_arg1) const;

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
    std::uint64_t unk58;  // 58
    PtrAb61f30* unk60;  // 60
};
