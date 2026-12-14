// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj419840, Obj419840::Function419840, a_arg1, Obj419840::unk00, Obj419840::unk08, Obj419840::unk10, DataA419840, DataA419840::unk00, DataA419840::unk08, DataA419840::unk10, DataA419840::unk14, PtrA419840, PtrA419840::unk00, PtrA419840::unk08, PtrA419840::unk10, PtrA419840::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA419840;
struct PtrA419840;

struct DataA419840
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

struct PtrA419840
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

// A partial view of the class that owns the function.
class Obj419840
{
public:
    std::uint32_t Function419840(DataA419840* a_arg1);

    std::uint64_t unk00;  // 00
    PtrA419840* unk08;  // 08
    std::uint8_t unk10;  // 10
};
