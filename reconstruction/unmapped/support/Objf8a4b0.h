// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf8a4b0, Objf8a4b0::Functionf8a4b0, value, a_arg1, Objf8a4b0::unk00, Objf8a4b0::unk08, Objf8a4b0::unk10, Objf8a4b0::unk18, Objf8a4b0::unk20, Objf8a4b0::unk28, Objf8a4b0::unk30, Objf8a4b0::unk38, PtrAf8a4b0, PtrAf8a4b0::unk00, PtrAf8a4b0::unk08, PtrAf8a4b0::unk10, PtrAf8a4b0::unk18, PtrAf8a4b0::unk20, PtrAf8a4b0::unk28, PtrAf8a4b0::unk30, PtrAf8a4b0::unk38, PtrAf8a4b0::unk40, PtrAf8a4b0::unk48, PtrAf8a4b0::unk50, PtrAf8a4b0::unk58, PtrAf8a4b0::unk60, PtrAf8a4b0::unk68, PtrAf8a4b0::unk70, PtrAf8a4b0::unk78, PtrAf8a4b0::unk80, PtrAf8a4b0::unk88, PtrAf8a4b0::unk90, PtrAf8a4b0::unk98, PtrAf8a4b0::unkA0, PtrAf8a4b0::unkA8, PtrAf8a4b0::unkB0, PtrAf8a4b0::unkB8, PtrAf8a4b0::unkC0, PtrAf8a4b0::unkC8, PtrAf8a4b0::unkD0, PtrAf8a4b0::unkD8, PtrAf8a4b0::unkE0, PtrAf8a4b0::unkE8, PtrAf8a4b0::unkF0, PtrAf8a4b0::unkF4, DataAf8a4b0, DataAf8a4b0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAf8a4b0;
struct DataAf8a4b0;

struct PtrAf8a4b0
{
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
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint32_t unkF0;  // F0
    std::uint8_t unkF4;  // F4
};

struct DataAf8a4b0
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objf8a4b0
{
public:
    PtrAf8a4b0* Functionf8a4b0(DataAf8a4b0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAf8a4b0* unk38;  // 38
};
