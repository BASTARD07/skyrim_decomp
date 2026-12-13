// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb988c0, Objb988c0::Functionb988c0, Calleeaa2770, Member0_b988c0, Calleeb591a0, Objb988c0::unk00, Objb988c0::unk08, Objb988c0::unk10, Objb988c0::unk18, Objb988c0::unk19, Objb988c0::unk1A, Objb988c0::unk1C, Objb988c0::unk20, Objb988c0::unk28, PtrAb988c0, PtrAb988c0::unk00, PtrAb988c0::unk08, PtrAb988c0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb988c0;

struct Member0_b988c0
{
};

struct PtrAb988c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

void Calleeaa2770(void*);  // callee at 0xaa2770, declared only
PtrAb988c0* Calleeb591a0(void*, Member0_b988c0*);  // callee at 0xb591a0, declared only

// A partial view of the class that owns the function.
class Objb988c0
{
public:
    PtrAb988c0* Functionb988c0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_b988c0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    PtrAb988c0* unk20;  // 20
    void* unk28;  // 28
};
