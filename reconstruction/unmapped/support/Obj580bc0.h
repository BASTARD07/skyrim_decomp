// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj580bc0, Obj580bc0::Function580bc0, Callee15ba5b0, a_arg1, DataA580bc0, DataA580bc0::unk00, DataA580bc0::unk08, DataA580bc0::unk10, DataA580bc0::unk18, DataA580bc0::unk20, DataA580bc0::unk24, DataA580bc0::unk28, DataA580bc0::unk2C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA580bc0;

struct DataA580bc0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    float unk28;  // 28
    float unk2C;  // 2C
};

void Callee15ba5b0(float, float, std::uint8_t);  // callee at 0x15ba5b0, declared only

// A partial view of the class that owns the function.
class Obj580bc0
{
public:
    bool Function580bc0(DataA580bc0* a_arg1);
};
