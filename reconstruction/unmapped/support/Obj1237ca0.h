// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1237ca0, Obj1237ca0::Function1237ca0, Callee11deea0, a_arg1, Obj1237ca0::unk00, Obj1237ca0::unk08, DataA1237ca0, DataA1237ca0::unk00, DataA1237ca0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1237ca0
{
    void* unk00;  // 00
    std::uint16_t unk08;  // 08
};

std::uint64_t Callee11deea0(void*);  // callee at 0x11deea0, declared only

// A partial view of the class that owns the function.
class Obj1237ca0
{
public:
    Obj1237ca0& Function1237ca0(DataA1237ca0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};
