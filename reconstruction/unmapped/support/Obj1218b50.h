// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1218b50, Obj1218b50::Function1218b50, value, a_arg1, a_arg2, a_arg3, Obj1218b50::unk00, Obj1218b50::unk04, Obj1218b50::unk08, Obj1218b50::unk0C, Obj1218b50::unk10, Obj1218b50::unk14, Obj1218b50::unk18, Obj1218b50::unk1C, Obj1218b50::unk20, Obj1218b50::unk24, Obj1218b50::unk28, Obj1218b50::unk2C, Obj1218b50::unk30, Obj1218b50::unk34, Obj1218b50::unk38, Obj1218b50::unk40, Obj1218b50::unk48, Obj1218b50::unk50, Obj1218b50::unk58, Obj1218b50::unk60, Obj1218b50::unk68, Obj1218b50::unk70, Obj1218b50::unk78, Obj1218b50::unk7C, Obj1218b50::unk80, Obj1218b50::unk84, DataA1218b50, DataA1218b50::unk00, DataA1218b50::unk04, DataA1218b50::unk08, DataA1218b50::unk0C, DataA1218b50::unk10, DataA1218b50::unk14, DataA1218b50::unk18, DataA1218b50::unk20, DataA1218b50::unk28, DataA1218b50::unk30, DataA1218b50::unk38, DataA1218b50::unk40, DataA1218b50::unk48, DataA1218b50::unk4C, DataA1218b50::unk50, DataB1218b50, DataB1218b50::unk00, DataB1218b50::unk04, DataB1218b50::unk08, DataC1218b50, DataC1218b50::unk00, DataC1218b50::unk04, DataC1218b50::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1218b50
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
};

struct DataB1218b50
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

struct DataC1218b50
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Obj1218b50
{
public:
    std::uint32_t Function1218b50(DataA1218b50* a_arg1, DataB1218b50* a_arg2, DataC1218b50* a_arg3);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint32_t unk78;  // 78
    std::uint32_t unk7C;  // 7C
    std::uint32_t unk80;  // 80
    std::uint32_t unk84;  // 84
};
