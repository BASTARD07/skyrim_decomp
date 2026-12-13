// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj64f390, Obj64f390::Function64f390, Callee64eb80, a_arg1, DataA64f390, DataA64f390::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj64f390;

struct DataA64f390
{
    std::uint32_t unk00;  // 00
};

void Callee64eb80(Obj64f390*, std::uint32_t);  // callee at 0x64eb80, declared only

// A partial view of the class that owns the function.
class Obj64f390
{
public:
    std::uint32_t Function64f390(DataA64f390* a_arg1);
};
