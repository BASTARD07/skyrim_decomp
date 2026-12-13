// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13f27b0, Obj13f27b0::Function13f27b0, Callee130c6e0, a_arg1, Obj13f27b0::unk00, Obj13f27b0::unk08, Obj13f27b0::unk10, Obj13f27b0::unk18, Obj13f27b0::unk20, Obj13f27b0::unk28, Obj13f27b0::unk30, Obj13f27b0::unk38, Obj13f27b0::unk40, Obj13f27b0::unk48, Obj13f27b0::unk50, Obj13f27b0::unk58, DataA13f27b0, DataA13f27b0::unk00, DataA13f27b0::unk08, DataA13f27b0::unk10, DataA13f27b0::unk18, DataA13f27b0::unk20, DataA13f27b0::unk28, DataA13f27b0::unk30, DataA13f27b0::unk38, DataA13f27b0::unk40, DataA13f27b0::unk48, DataA13f27b0::unk50, DataA13f27b0::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA13f27b0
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
};

void Callee130c6e0();  // callee at 0x130c6e0, declared only

// A partial view of the class that owns the function.
class Obj13f27b0
{
public:
    Obj13f27b0& Function13f27b0(DataA13f27b0* a_arg1);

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
};
