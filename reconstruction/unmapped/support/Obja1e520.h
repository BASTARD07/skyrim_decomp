// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja1e520, Obja1e520::Functiona1e520, Member0_a1e520, Calleecd48e0, Calleecd49d0, local, a_arg1, a_arg2, DataBa1e520, DataBa1e520::unk00, DataBa1e520::unk08, DataBa1e520::unk10, DataBa1e520::unk18, DataBa1e520::unk20, DataBa1e520::unk28, DataBa1e520::unk30, Locala1e520: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Locala1e520;

struct Member0_a1e520
{
};

struct DataBa1e520
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member0_a1e520 unk30;  // 30
};

struct Locala1e520
{

};

void Calleecd48e0(Locala1e520*, Member0_a1e520*);  // callee at 0xcd48e0, declared only
void Calleecd49d0(Locala1e520*, std::uint32_t);  // callee at 0xcd49d0, declared only

// A partial view of the class that owns the function.
class Obja1e520
{
public:
    void Functiona1e520(void* a_arg1, DataBa1e520* a_arg2);
};
