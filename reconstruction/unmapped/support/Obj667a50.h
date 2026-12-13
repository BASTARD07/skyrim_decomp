// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj667a50, Obj667a50::Function667a50, Callee66bfc0, local, a_arg1, Local667a50, Local667a50::unk00, Local667a50::unk04, Local667a50::unk08, Local667a50::unk10, Local667a50::unk18, Local667a50::unk20, Local667a50::unk28, Local667a50::unk30, Local667a50::unk38, Local667a50::unk40, Local667a50::unk48, Local667a50::unk50, Local667a50::unk58, Local667a50::unk60, Local667a50::unk68, Local667a50::unk70, Local667a50::unk78, DataA667a50, DataA667a50::unk00, DataA667a50::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj667a50;
struct Local667a50;
struct DataA667a50;

struct Local667a50
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    DataA667a50* unk08;  // 08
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

struct DataA667a50
{
    std::uint64_t unk00;  // 00
    long unk08;  // 08
};

void Callee66bfc0(Obj667a50*, Local667a50*);  // callee at 0x66bfc0, declared only

// A partial view of the class that owns the function.
class Obj667a50
{
public:
    void Function667a50(DataA667a50* a_arg1);
};
