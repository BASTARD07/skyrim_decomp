// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdf9820, Objdf9820::Functiondf9820, Objdf9820::unk00, Objdf9820::unk08, Objdf9820::unk10, Objdf9820::unk18, Objdf9820::unk20, Objdf9820::unk28, Objdf9820::unk30, PtrAdf9820, PtrAdf9820::Vfunc00, PtrAdf9820::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAdf9820;

struct PtrAdf9820
{
    virtual void Vfunc00();  // 00
    virtual std::uint8_t Vfunc01();  // 01

};

// A partial view of the class that owns the function.
class Objdf9820
{
public:
    bool Functiondf9820();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrAdf9820* unk30;  // 30
};
