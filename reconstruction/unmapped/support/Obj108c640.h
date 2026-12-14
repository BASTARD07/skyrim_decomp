// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj108c640, Obj108c640::Function108c640, Callee1082fb0, g_unk108c640_0, Callee1086d10, a_arg1, Obj108c640::unk00, Obj108c640::unk08, Obj108c640::unk10, DataA108c640, DataA108c640::unk00, DataA108c640::unk08, DataA108c640::unk10, DataA108c640::unk14, DataA108c640::unk18, Value16_108c640, DataA108c640::unk20, Value16_108c640::unk00, Value16_108c640::unk04, Value16_108c640::unk08, Value16_108c640::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA108c640;

struct alignas(16) Value16_108c640
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataA108c640
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    Value16_108c640 unk20;  // 20
};

extern Value16_108c640 g_unk108c640_0;

void Callee1082fb0();  // callee at 0x1082fb0, declared only
void Callee1086d10(void*, DataA108c640*);  // callee at 0x1086d10, declared only

// A partial view of the class that owns the function.
class Obj108c640
{
public:
    void Function108c640(DataA108c640* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
