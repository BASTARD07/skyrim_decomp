// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb98880, Objb98880::Functionb98880, Calleeaa26b0, Member0_b98880, Calleeb59140, a_arg1, Objb98880::unk00, Objb98880::unk08, Objb98880::unk10, Objb98880::unk18, Objb98880::unk19, Objb98880::unk1A, Objb98880::unk1C, Objb98880::unk20, Objb98880::unk28, PtrAb98880, PtrAb98880::unk00, PtrAb98880::unk08, PtrAb98880::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb98880;

struct Member0_b98880
{
};

struct PtrAb98880
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

void Calleeaa26b0(std::uint64_t);  // callee at 0xaa26b0, declared only
PtrAb98880* Calleeb59140(void*, Member0_b98880*);  // callee at 0xb59140, declared only

// A partial view of the class that owns the function.
class Objb98880
{
public:
    PtrAb98880* Functionb98880(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_b98880 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    PtrAb98880* unk20;  // 20
    std::uint64_t unk28;  // 28
};
