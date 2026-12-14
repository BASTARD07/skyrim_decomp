// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja1e4e0, Obja1e4e0::Functiona1e4e0, Member0_a1e4e0, Calleecd48e0, Calleecd4940, local, a_arg1, a_arg2, DataBa1e4e0, DataBa1e4e0::unk00, DataBa1e4e0::unk08, DataBa1e4e0::unk10, DataBa1e4e0::unk18, DataBa1e4e0::unk20, DataBa1e4e0::unk28, DataBa1e4e0::unk30, Locala1e4e0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Locala1e4e0;

struct Member0_a1e4e0
{
};

struct DataBa1e4e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member0_a1e4e0 unk30;  // 30
};

struct Locala1e4e0
{

};

void Calleecd48e0(Locala1e4e0*, Member0_a1e4e0*);  // callee at 0xcd48e0, declared only
void Calleecd4940(Locala1e4e0*, std::uint32_t);  // callee at 0xcd4940, declared only

// A partial view of the class that owns the function.
class Obja1e4e0
{
public:
    void Functiona1e4e0(void* a_arg1, DataBa1e4e0* a_arg2);
};
