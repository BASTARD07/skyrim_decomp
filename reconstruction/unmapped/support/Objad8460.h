// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objad8460, Objad8460::Functionad8460, g_unkad8460_0, g_unkad8460_1, Calleeaa3a10, a_arg1, Objad8460::unk00, Objad8460::unk08, PtrAad8460, PtrAad8460::unk00, PtrAad8460::unk08, PtrAad8460::unk10, PtrAad8460::unk18, PtrAad8460::unk20, PtrAad8460::unk28, PtrAad8460::unk30, PtrAad8460::unk38, PtrAad8460::unk40, PtrAad8460::unk48, PtrAad8460::unk50, PtrAad8460::unk58, PtrBad8460, PtrBad8460::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAad8460;
struct PtrBad8460;

struct PtrAad8460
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
    void* unk58;  // 58
};

struct PtrBad8460
{
    std::uint32_t unk00;  // 00
};

extern std::uint32_t g_unkad8460_0;

extern PtrAad8460* (*g_unkad8460_1)(std::uint32_t);
PtrBad8460* Calleeaa3a10(void*, std::uint32_t);  // callee at 0xaa3a10, declared only

// A partial view of the class that owns the function.
class Objad8460
{
public:
    Objad8460& Functionad8460(std::uint32_t a_arg1);

    PtrBad8460* unk00;  // 00
    std::uint8_t unk08;  // 08
};
