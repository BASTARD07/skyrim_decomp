// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1237d20, Obj1237d20::Function1237d20, Callee11deea0, a_arg1, Obj1237d20::unk00, Obj1237d20::unk08, Obj1237d20::unk0A, Obj1237d20::unk0C, Obj1237d20::unk10, DataA1237d20, DataA1237d20::unk00, DataA1237d20::unk08, DataA1237d20::unk0A, DataA1237d20::unk0C, DataA1237d20::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1237d20
{
    void* unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};

std::uint64_t Callee11deea0(void*);  // callee at 0x11deea0, declared only

// A partial view of the class that owns the function.
class Obj1237d20
{
public:
    Obj1237d20& Function1237d20(DataA1237d20* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
