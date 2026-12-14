// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objad8280, Objad8280::Functionad8280, Calleeaecb30, g_unkad8280_0, g_unkad8280_1, Calleeaa3a10, Calleeaecbb0, local, Objad8280::unk00, Objad8280::unk08, Localad8280, Localad8280::unk00, Localad8280::unk04, Localad8280::unk08, PtrBad8280, PtrBad8280::unk00, PtrBad8280::unk08, PtrBad8280::unk10, PtrBad8280::unk18, PtrBad8280::unk20, PtrBad8280::unk28, PtrBad8280::unk30, PtrBad8280::unk38, PtrBad8280::unk40, PtrBad8280::unk48, PtrBad8280::unk50, PtrBad8280::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localad8280;
struct PtrBad8280;

struct Localad8280
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

struct PtrBad8280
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

extern std::uint32_t g_unkad8280_0;

std::uint32_t Calleeaecb30(std::uint32_t, Localad8280*);  // callee at 0xaecb30, declared only
extern PtrBad8280* (*g_unkad8280_1)(std::uint32_t);
std::uint64_t Calleeaa3a10(void*, std::uint32_t);  // callee at 0xaa3a10, declared only
void Calleeaecbb0(std::uint32_t, std::uint32_t, Localad8280*, std::uint64_t);  // callee at 0xaecbb0, declared only

// A partial view of the class that owns the function.
class Objad8280
{
public:
    Objad8280& Functionad8280();

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
};
