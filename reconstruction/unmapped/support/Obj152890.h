// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj152890, Obj152890::Function152890, g_unk152890_0, g_unk152890_1, Calleefc9870, Callee15a743c, a_arg1, Member0_152890, Obj152890::unk00, Obj152890::unk08, Obj152890::unk10, Obj152890::unk18, Obj152890::unk20, Obj152890::unk28, Obj152890::unk30, Member1_152890, Obj152890::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj152890;

struct Member0_152890
{
};

struct Member1_152890
{
};

extern Member0_152890 g_unk152890_0;
extern Member1_152890 g_unk152890_1;

void Calleefc9870();  // callee at 0xfc9870, declared only
void Callee15a743c(Obj152890*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj152890
{
public:
    Obj152890& Function152890(std::uint32_t a_arg1);

    Member0_152890* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member1_152890* unk38;  // 38
};
