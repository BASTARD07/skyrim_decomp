// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc0d130, Objc0d130::Functionc0d130, Calleec11e80, a_arg1, a_arg2, Objc0d130::unk00, Objc0d130::unk08, Objc0d130::unk10, Objc0d130::unk18, Objc0d130::unk20, Objc0d130::unk28, Objc0d130::unk30, Objc0d130::unk38, Objc0d130::unk40, Objc0d130::unk48, Objc0d130::unk50, Objc0d130::unk58, Objc0d130::unk60, Objc0d130::unk68, Objc0d130::unk70, Objc0d130::unk78, Objc0d130::unk80, Objc0d130::unk88, Objc0d130::unk90, Objc0d130::unk98, Objc0d130::unkA0, Objc0d130::unkA8, Objc0d130::unkB0, PtrAc0d130, PtrAc0d130::unk00, PtrAc0d130::unk08, PtrAc0d130::unk10, DataAc0d130, DataAc0d130::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc0d130;
struct PtrAc0d130;
struct DataAc0d130;

struct PtrAc0d130
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct DataAc0d130
{
    std::int32_t unk00;  // 00
};

void Calleec11e80(Objc0d130*, PtrAc0d130*, std::uint64_t);  // callee at 0xc11e80, declared only

// A partial view of the class that owns the function.
class Objc0d130
{
public:
    void Functionc0d130(DataAc0d130* a_arg1, std::uint64_t a_arg2);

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
    PtrAc0d130* unkB0;  // B0
};
