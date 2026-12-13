// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objea4be0, Objea4be0::Functionea4be0, Calleeea47c0, a_arg1, PtrAea4be0, PtrAea4be0::unk00, PtrAea4be0::unk08, PtrAea4be0::unk10, PtrAea4be0::unk18, PtrAea4be0::unk20, PtrAea4be0::unk28, PtrAea4be0::unk30, PtrAea4be0::unk38, PtrAea4be0::unk40, PtrAea4be0::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objea4be0;
struct PtrAea4be0;

struct PtrAea4be0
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

PtrAea4be0* Calleeea47c0(Objea4be0*, std::uint32_t);  // callee at 0xea47c0, declared only

// A partial view of the class that owns the function.
class Objea4be0
{
public:
    std::uint32_t Functionea4be0(std::uint32_t a_arg1);
};
