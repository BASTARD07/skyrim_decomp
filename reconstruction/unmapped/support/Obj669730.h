// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj669730, Obj669730::Function669730, Callee66bfc0, local, a_arg1, a_arg2, Local669730, Local669730::unk00, Local669730::unk04, Local669730::unk08, Local669730::unk10, Local669730::unk18, Local669730::unk20, Local669730::unk28, Local669730::unk30, Local669730::unk38, Local669730::unk40, Local669730::unk48, Local669730::unk50, Local669730::unk58, Local669730::unk60, Local669730::unk68, Local669730::unk70, Local669730::unk78, DataA669730, DataA669730::unk00, DataA669730::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj669730;
struct Local669730;
struct DataA669730;

struct Local669730
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    DataA669730* unk08;  // 08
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
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
};

struct DataA669730
{
    std::uint64_t unk00;  // 00
    long unk08;  // 08
};

void Callee66bfc0(Obj669730*, Local669730*);  // callee at 0x66bfc0, declared only

// A partial view of the class that owns the function.
class Obj669730
{
public:
    void Function669730(DataA669730* a_arg1, std::uint64_t a_arg2);
};
