// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj391bf0, Obj391bf0::Function391bf0, Callee20d100, Callee10d710, Callee399c40, a_arg1, Obj391bf0::unk00, Obj391bf0::unk08, PtrA391bf0, PtrA391bf0::unk00, PtrA391bf0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA391bf0;

struct PtrA391bf0
{
    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};

std::uint64_t Callee20d100(PtrA391bf0*);  // callee at 0x20d100, declared only
void Callee10d710(std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0x10d710, declared only
void Callee399c40(std::uint64_t, void*, std::uint32_t);  // callee at 0x399c40, declared only

// A partial view of the class that owns the function.
class Obj391bf0
{
public:
    void Function391bf0(std::uint64_t a_arg1);

    PtrA391bf0* unk00;  // 00
    std::uint32_t unk08;  // 08
};
