// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1486eb0, Obj1486eb0::Function1486eb0, Callee14804e0, local, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, Obj1486eb0::unk00, Local1486eb0, Value16_1486eb0, Local1486eb0::unk00, DataB1486eb0, DataB1486eb0::unk00, Value16_1486eb0::unk00, Value16_1486eb0::unk04, Value16_1486eb0::unk08, Value16_1486eb0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1486eb0;
struct DataB1486eb0;

struct alignas(16) Value16_1486eb0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Local1486eb0
{
    Value16_1486eb0 unk00;  // 00
};

struct DataB1486eb0
{
    Value16_1486eb0 unk00;  // 00
};

void Callee14804e0(void*, std::uint64_t, Local1486eb0*, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x14804e0, declared only

// A partial view of the class that owns the function.
class Obj1486eb0
{
public:
    std::uint64_t Function1486eb0(std::uint64_t a_arg1, DataB1486eb0* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);

    void* unk00;  // 00
};
