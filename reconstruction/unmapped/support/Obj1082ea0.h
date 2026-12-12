// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1082ea0, Obj1082ea0::Function1082ea0, Calleebada50, a_arg1, Obj1082ea0::unk00, Obj1082ea0::unk08, Obj1082ea0::unk10, DataA1082ea0, DataA1082ea0::unk00, DataA1082ea0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1082ea0;

struct DataA1082ea0
{
    std::uint32_t unk00;  // 00
    float unk04;  // 04
};

void Calleebada50(void*, float, DataA1082ea0*);  // callee at 0xbada50, declared only

// A partial view of the class that owns the function.
class Obj1082ea0
{
public:
    std::uint32_t Function1082ea0(DataA1082ea0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
