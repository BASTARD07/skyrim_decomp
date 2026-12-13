// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1486f30, Obj1486f30::Function1486f30, Callee1480100, local, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, Obj1486f30::unk00, Local1486f30, Value16_1486f30, Local1486f30::unk00, DataB1486f30, DataB1486f30::unk00, Value16_1486f30::unk00, Value16_1486f30::unk04, Value16_1486f30::unk08, Value16_1486f30::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1486f30;
struct DataB1486f30;

struct alignas(16) Value16_1486f30
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Local1486f30
{
    Value16_1486f30 unk00;  // 00
};

struct DataB1486f30
{
    Value16_1486f30 unk00;  // 00
};

void Callee1480100(void*, std::uint64_t, Local1486f30*, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x1480100, declared only

// A partial view of the class that owns the function.
class Obj1486f30
{
public:
    std::uint64_t Function1486f30(std::uint64_t a_arg1, DataB1486f30* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);

    void* unk00;  // 00
};
