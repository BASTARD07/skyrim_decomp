// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1245210, Obj1245210::Function1245210, Callee1245240, value, a_arg1, Obj1245210::unk00, Obj1245210::unk08, Obj1245210::unk10, Obj1245210::unk18, DataA1245210, DataA1245210::unk00, DataA1245210::unk08, DataA1245210::unk10, DataA1245210::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1245210
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};

void Callee1245240();  // callee at 0x1245240, declared only

// A partial view of the class that owns the function.
class Obj1245210
{
public:
    std::uint32_t Function1245210(DataA1245210* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
