// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj144fd40, Obj144fd40::Function144fd40, Member0_144fd40, Member1_144fd40, Callee14525a0, a_arg1, Obj144fd40::unk00, Obj144fd40::unk08, DataA144fd40, DataA144fd40::unk00, DataA144fd40::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_144fd40
{
};

struct Member1_144fd40
{
};

struct DataA144fd40
{
    std::uint64_t unk00;  // 00
    Member1_144fd40 unk08;  // 08
};

void Callee14525a0(Member0_144fd40*, Member1_144fd40*);  // callee at 0x14525a0, declared only

// A partial view of the class that owns the function.
class Obj144fd40
{
public:
    Obj144fd40& Function144fd40(DataA144fd40* a_arg1);

    std::uint64_t unk00;  // 00
    Member0_144fd40 unk08;  // 08
};
