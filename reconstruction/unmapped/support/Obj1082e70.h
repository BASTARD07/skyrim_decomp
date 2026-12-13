// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1082e70, Obj1082e70::Function1082e70, Callee1082860, value, a_arg1, Obj1082e70::unk00, Obj1082e70::unk08, Obj1082e70::unk10, Obj1082e70::unk18, Obj1082e70::unk20, DataA1082e70, DataA1082e70::unk00, DataA1082e70::unk08, DataA1082e70::unk10, DataA1082e70::unk18, DataA1082e70::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1082e70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};

void Callee1082860();  // callee at 0x1082860, declared only

// A partial view of the class that owns the function.
class Obj1082e70
{
public:
    std::uint32_t Function1082e70(DataA1082e70* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
