// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objea4b80, Objea4b80::Functionea4b80, Calleeea47c0, a_arg1, PtrAea4b80, PtrAea4b80::unk00, PtrAea4b80::unk08, PtrAea4b80::unk10, PtrAea4b80::unk18, PtrAea4b80::unk20, PtrAea4b80::unk28, PtrAea4b80::unk30, PtrAea4b80::unk38, PtrAea4b80::unk40, PtrAea4b80::unk48, DataAea4b80, DataAea4b80::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objea4b80;
struct PtrAea4b80;

struct PtrAea4b80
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
    std::uint32_t unk48;  // 48
};

struct DataAea4b80
{
    std::uint32_t unk00;  // 00
};

PtrAea4b80* Calleeea47c0(Objea4b80*, std::uint32_t);  // callee at 0xea47c0, declared only

// A partial view of the class that owns the function.
class Objea4b80
{
public:
    std::uint32_t Functionea4b80(DataAea4b80* a_arg1);
};
