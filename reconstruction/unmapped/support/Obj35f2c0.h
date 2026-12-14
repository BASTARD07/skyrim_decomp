// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj35f2c0, Obj35f2c0::Function35f2c0, Callee679bc0, a_arg1, a_arg2, DataB35f2c0, DataB35f2c0::unk00, DataB35f2c0::unk08, DataB35f2c0::unk10, DataB35f2c0::unk18, DataB35f2c0::unk1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB35f2c0;

struct DataB35f2c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
};

void Callee679bc0(DataB35f2c0*);  // callee at 0x679bc0, declared only

// A partial view of the class that owns the function.
class Obj35f2c0
{
public:
    bool Function35f2c0(void* a_arg1, DataB35f2c0* a_arg2);
};
