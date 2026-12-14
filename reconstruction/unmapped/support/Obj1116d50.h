// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1116d50, Obj1116d50::Function1116d50, value, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, DataA1116d50, Value16_1116d50, DataA1116d50::unk00, DataA1116d50::unk10, DataE1116d50, DataE1116d50::unk00, DataE1116d50::unk10, Value16_1116d50::unk00, Value16_1116d50::unk04, Value16_1116d50::unk08, Value16_1116d50::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1116d50;
struct DataE1116d50;

struct Value16_1116d50
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataA1116d50
{
    Value16_1116d50 unk00;  // 00
    std::uint32_t unk10;  // 10
};

struct DataE1116d50
{
    Value16_1116d50 unk00;  // 00
    std::uint32_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Obj1116d50
{
public:
    std::uint32_t Function1116d50(DataA1116d50* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, DataE1116d50* a_arg5) const;
};
