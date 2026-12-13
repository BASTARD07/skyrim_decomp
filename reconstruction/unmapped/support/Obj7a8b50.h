// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7a8b50, Obj7a8b50::Function7a8b50, value, a_arg1, Obj7a8b50::unk00, Obj7a8b50::unk08, Obj7a8b50::unk10, Obj7a8b50::unk18, Obj7a8b50::unk1C, Obj7a8b50::unk20, Obj7a8b50::unk24, Obj7a8b50::unk28, Obj7a8b50::unk2C, Obj7a8b50::unk30, Obj7a8b50::unk34, Obj7a8b50::unk38, DataA7a8b50, DataA7a8b50::unk00, DataA7a8b50::unk04, DataA7a8b50::unk08, DataA7a8b50::unk0C, DataA7a8b50::unk10, DataA7a8b50::unk14, DataA7a8b50::unk18, DataA7a8b50::unk1C, DataA7a8b50::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA7a8b50
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};

// A partial view of the class that owns the function.
class Obj7a8b50
{
public:
    std::uint32_t Function7a8b50(DataA7a8b50* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
};
