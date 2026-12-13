// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj144fd70, Obj144fd70::Function144fd70, Callee130c6e0, Member0_144fd70, Member1_144fd70, Callee14524f0, a_arg1, Obj144fd70::unk00, Obj144fd70::unk08, Obj144fd70::unk10, Obj144fd70::unk18, Obj144fd70::unk20, Obj144fd70::unk28, Obj144fd70::unk30, Obj144fd70::unk38, Obj144fd70::unk40, Obj144fd70::unk48, DataA144fd70, DataA144fd70::unk00, DataA144fd70::unk08, DataA144fd70::unk10, DataA144fd70::unk18, DataA144fd70::unk20, DataA144fd70::unk28, DataA144fd70::unk30, DataA144fd70::unk38, DataA144fd70::unk40, DataA144fd70::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj144fd70;
struct DataA144fd70;

struct Member0_144fd70
{
};

struct Member1_144fd70
{
};

struct DataA144fd70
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
    Member1_144fd70 unk48;  // 48
};

void Callee130c6e0(Obj144fd70*, DataA144fd70*);  // callee at 0x130c6e0, declared only
void Callee14524f0(Member0_144fd70*, Member1_144fd70*);  // callee at 0x14524f0, declared only

// A partial view of the class that owns the function.
class Obj144fd70
{
public:
    Obj144fd70& Function144fd70(DataA144fd70* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    Member0_144fd70 unk48;  // 48
};
