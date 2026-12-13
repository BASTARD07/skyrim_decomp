// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaac680, Objaac680::Functionaac680, g_unkaac680_0, g_unkaac680_1, Calleeaa39e0, Objaac680::unk00, PtrAaac680, PtrAaac680::unk00, PtrAaac680::unk08, PtrAaac680::unk10, PtrAaac680::unk18, PtrAaac680::unk20, PtrAaac680::unk28, PtrAaac680::unk30, PtrAaac680::unk38, PtrAaac680::unk40, PtrAaac680::unk48, PtrAaac680::unk50, PtrAaac680::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaac680;

struct PtrAaac680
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

extern std::uint32_t g_unkaac680_0;

extern PtrAaac680* (*g_unkaac680_1)(std::uint32_t);
void Calleeaa39e0(void*, void*);  // callee at 0xaa39e0, declared only

// A partial view of the class that owns the function.
class Objaac680
{
public:
    void Functionaac680();

    void* unk00;  // 00
};
