// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj543db0, Obj543db0::Function543db0, Member0_543db0, Callee5452a0, Member1_543db0, Callee544ec0, local, a_arg1, a_arg2, a_arg3, a_arg4, Obj543db0::unk00, Obj543db0::unk08, PtrA543db0, PtrA543db0::unk00, PtrA543db0::unk08, PtrA543db0::unk10, PtrA543db0::unk18, PtrA543db0::unk20, PtrA543db0::unk28, PtrA543db0::unk30, Local543db0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA543db0;
struct Local543db0;

struct Member0_543db0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

struct Member1_543db0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct PtrA543db0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member1_543db0 unk30;  // 30
};

struct Local543db0
{
    std::uint64_t unk00;  // 00
};

PtrA543db0* Callee5452a0(std::uint64_t, std::uint64_t, Member0_543db0*, std::uint64_t, std::uint64_t, Local543db0*);  // callee at 0x5452a0, declared only
void Callee544ec0(Member1_543db0*, std::uint64_t);  // callee at 0x544ec0, declared only

// A partial view of the class that owns the function.
class Obj543db0
{
public:
    bool Function543db0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);

    std::uint64_t unk00;  // 00
    Member0_543db0 unk08;  // 08
};
