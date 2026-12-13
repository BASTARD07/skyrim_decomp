// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1f8630, Obj1f8630::Function1f8630, Callee104ca70, a_arg1, DataA1f8630, DataA1f8630::unk00, DataA1f8630::unk08, DataA1f8630::unk10, DataA1f8630::unk18, DataA1f8630::unk20, DataA1f8630::unk28, DataA1f8630::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1f8630
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

void Callee104ca70(void*, std::uint8_t, std::uint32_t);  // callee at 0x104ca70, declared only

// A partial view of the class that owns the function.
class Obj1f8630
{
public:
    bool Function1f8630(DataA1f8630* a_arg1);
};
