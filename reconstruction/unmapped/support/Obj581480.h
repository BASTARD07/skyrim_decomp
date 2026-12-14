// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj581480, Obj581480::Function581480, g_unk581480_0, Calleecf9840, g_unk581480_1, Callee15ba590, a_arg1, DataA581480, DataA581480::unk00, DataA581480::unk08, DataA581480::unk10, DataA581480::unk18, DataA581480::unk20, DataA581480::unk28, DataA581480::unk2C, PtrA581480, PtrA581480::unk00, PtrA581480::unk04, PtrA581480::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA581480;
struct PtrA581480;

struct DataA581480
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
};

struct PtrA581480
{
    std::uint32_t unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

extern std::uint64_t g_unk581480_0;
extern PtrA581480* g_unk581480_1;

std::uint8_t Calleecf9840(std::uint64_t);  // callee at 0xcf9840, declared only
void Callee15ba590(float, float, std::uint32_t, std::uint32_t);  // callee at 0x15ba590, declared only

// A partial view of the class that owns the function.
class Obj581480
{
public:
    bool Function581480(DataA581480* a_arg1);
};
