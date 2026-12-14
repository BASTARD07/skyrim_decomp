// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj36d8a0, Obj36d8a0::Function36d8a0, Callee17e4b0, g_unk36d8a0_0, a_arg1, Obj36d8a0::unk00, DataA36d8a0, DataA36d8a0::unk00, DataA36d8a0::unk08, DataA36d8a0::unk10, DataA36d8a0::unk18, DataA36d8a0::unk20, DataA36d8a0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj36d8a0;
struct DataA36d8a0;

struct DataA36d8a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

extern std::uint32_t g_unk36d8a0_0;

void Callee17e4b0(Obj36d8a0*, DataA36d8a0*);  // callee at 0x17e4b0, declared only

// A partial view of the class that owns the function.
class Obj36d8a0
{
public:
    Obj36d8a0& Function36d8a0(DataA36d8a0* a_arg1);

    std::uint32_t unk00;  // 00
};
