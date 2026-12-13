// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1124730, Obj1124730::Function1124730, Calleeb5e900, value, a_arg1, a_arg2, PtrA1124730, PtrA1124730::unk00, PtrA1124730::unk08, PtrA1124730::unk10, PtrA1124730::unk18, PtrA1124730::unk20, PtrA1124730::unk22, DataA1124730, DataA1124730::unk00, DataA1124730::unk08, DataA1124730::unk10, DataA1124730::unk18, DataA1124730::unk20, DataA1124730::unk28, DataA1124730::unk30, DataA1124730::unk38, DataA1124730::unk40, DataA1124730::unk48, DataA1124730::unk50, DataA1124730::unk58, DataA1124730::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1124730;
struct DataA1124730;

struct PtrA1124730
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint16_t unk20;  // 20
    std::uint8_t unk22;  // 22
};

struct DataA1124730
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
    PtrA1124730* unk60;  // 60
};

void Calleeb5e900();  // callee at 0xb5e900, declared only

// A partial view of the class that owns the function.
class Obj1124730
{
public:
    PtrA1124730* Function1124730(DataA1124730* a_arg1, std::uint32_t a_arg2);
};
