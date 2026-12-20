// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xb39410 (unmapped/support/Objb39410): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj111f750, Obj111f750::Function111f750, a_arg1, a_arg2, Obj111f750::unk00, DataA111f750, DataA111f750::unk00, DataA111f750::unk08, DataB111f750, DataB111f750::unk00, DataB111f750::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once
#include <cstdint>

struct DataA111f750;

struct DataB111f750;

struct DataA111f750
{
    std::uint64_t unk00;  // 00
    float unk08;  // 08
};

struct DataB111f750
{
    std::uint64_t unk00;  // 00
    float unk08;  // 08
};

// A partial view of the class that owns the function.
class Obj111f750
{
public:
    Obj111f750& Function111f750(DataA111f750* a_arg1, DataB111f750* a_arg2);

    std::uint8_t unk00;  // 00
};
