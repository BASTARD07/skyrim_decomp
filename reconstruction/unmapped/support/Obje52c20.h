// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje52c20, Obje52c20::Functione52c20, Calleed91390, a_arg1, a_arg2, Obje52c20::unk00, Obje52c20::unk08, Obje52c20::unk10, Obje52c20::unk18, Obje52c20::unk20, Obje52c20::unk28, Obje52c20::unk30, Obje52c20::unk38, Obje52c20::unk40, Obje52c20::unk48, Obje52c20::unk50, Obje52c20::unk58, Obje52c20::unk60, Obje52c20::unk68, Obje52c20::unk70, Obje52c20::unk78, Obje52c20::unk80, Obje52c20::unk88, PtrAe52c20, PtrAe52c20::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe52c20;

struct PtrAe52c20
{
    std::uint32_t unk00;  // 00
};

PtrAe52c20* Calleed91390(void*, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0xd91390, declared only

// A partial view of the class that owns the function.
class Obje52c20
{
public:
    bool Functione52c20(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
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
    std::uint16_t unk88;  // 88
};
