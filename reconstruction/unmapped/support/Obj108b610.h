// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj108b610, Obj108b610::Function108b610, Callee1082fb0, Callee1084920, a_arg1, Obj108b610::unk00, Obj108b610::unk08, Obj108b610::unk10, DataA108b610, DataA108b610::unk00, DataA108b610::unk08, DataA108b610::unk10, DataA108b610::unk18, DataA108b610::unk20, DataA108b610::unk28, DataA108b610::unk30, DataA108b610::unk34, DataA108b610::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA108b610;

struct DataA108b610
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    float unk30;  // 30
    float unk34;  // 34
    float unk38;  // 38
};

void Callee1082fb0();  // callee at 0x1082fb0, declared only
void Callee1084920(void*, DataA108b610*);  // callee at 0x1084920, declared only

// A partial view of the class that owns the function.
class Obj108b610
{
public:
    void Function108b610(DataA108b610* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
