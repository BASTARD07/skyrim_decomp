// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11166d0, Obj11166d0::Function11166d0, value, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, DataA11166d0, Value16_11166d0, DataA11166d0::unk00, DataA11166d0::unk10, DataE11166d0, DataE11166d0::unk00, DataE11166d0::unk10, Value16_11166d0::unk00, Value16_11166d0::unk04, Value16_11166d0::unk08, Value16_11166d0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11166d0;
struct DataE11166d0;

struct Value16_11166d0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataA11166d0
{
    Value16_11166d0 unk00;  // 00
    std::uint32_t unk10;  // 10
};

struct DataE11166d0
{
    Value16_11166d0 unk00;  // 00
    std::uint32_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Obj11166d0
{
public:
    std::uint32_t Function11166d0(DataA11166d0* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, DataE11166d0* a_arg5) const;
};
