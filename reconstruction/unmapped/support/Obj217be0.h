// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj217be0, Obj217be0::Function217be0, Callee556bb0, a_arg1, Obj217be0::unk00, DataA217be0, DataA217be0::unk00, DataA217be0::unk08, DataA217be0::unk10, DataA217be0::unk18, DataA217be0::unk20, DataA217be0::unk28, DataA217be0::unk30, DataA217be0::unk38, DataA217be0::unk40, DataA217be0::unk48, DataA217be0::unk50, DataA217be0::unk58, DataA217be0::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA217be0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    void* unk60;  // 60
};

void Callee556bb0(void*, void*);  // callee at 0x556bb0, declared only

// A partial view of the class that owns the function.
class Obj217be0
{
public:
    bool Function217be0(DataA217be0* a_arg1);

    void* unk00;  // 00
};
