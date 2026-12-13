// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj25eaf0, Obj25eaf0::Function25eaf0, Callee25ea10, a_arg1, Obj25eaf0::unk00, Obj25eaf0::unk01, DataA25eaf0, DataA25eaf0::unk00, DataA25eaf0::unk01, DataA25eaf0::unk02, DataA25eaf0::unk04, DataA25eaf0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj25eaf0;

struct DataA25eaf0
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    void* unk08;  // 08
};

void Callee25ea10(Obj25eaf0*, void*);  // callee at 0x25ea10, declared only

// A partial view of the class that owns the function.
class Obj25eaf0
{
public:
    void Function25eaf0(DataA25eaf0* a_arg1);

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
};
