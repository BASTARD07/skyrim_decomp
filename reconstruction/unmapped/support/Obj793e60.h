// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj793e60, Obj793e60::Function793e60, Callee1e5860, g_unk793e60_0, Callee6a2670, a_arg1, a_arg2, PtrA793e60, PtrA793e60::unk00, PtrA793e60::unk08, PtrA793e60::unk10, PtrA793e60::unk18, PtrA793e60::unk1A, PtrB793e60, PtrB793e60::unk00, PtrB793e60::unk08, PtrB793e60::unk10, PtrB793e60::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA793e60;
struct PtrB793e60;

struct PtrA793e60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
};

struct PtrB793e60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

extern PtrB793e60* g_unk793e60_0;

PtrA793e60* Callee1e5860(std::uint32_t);  // callee at 0x1e5860, declared only
bool Callee6a2670(PtrA793e60*, PtrB793e60*);  // callee at 0x6a2670, declared only

// A partial view of the class that owns the function.
class Obj793e60
{
public:
    bool Function793e60(std::uint32_t a_arg1, std::uint32_t a_arg2);
};
