// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdd4a40, Objdd4a40::Functiondd4a40, Member0_dd4a40, Calleecfeb40, Calleecfd1f0, a_arg1, Objdd4a40::unk00, Objdd4a40::unk08, Objdd4a40::unk10, Objdd4a40::unk18, PtrAdd4a40, PtrAdd4a40::unk00, PtrAdd4a40::unk08, PtrAdd4a40::unk10, PtrAdd4a40::unk18, PtrAdd4a40::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAdd4a40;

struct Member0_dd4a40
{
};

struct PtrAdd4a40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_dd4a40 unk20;  // 20
};

std::uint64_t Calleecfeb40(Member0_dd4a40*);  // callee at 0xcfeb40, declared only
void Calleecfd1f0(std::uint64_t, Member0_dd4a40*);  // callee at 0xcfd1f0, declared only

// A partial view of the class that owns the function.
class Objdd4a40
{
public:
    bool Functiondd4a40(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrAdd4a40* unk18;  // 18
};
