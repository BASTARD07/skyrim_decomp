// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3388f0, Obj3388f0::Function3388f0, Callee267450, a_arg1, a_arg2, a_arg3, Obj3388f0::unk00, Obj3388f0::unk08, Obj3388f0::unk10, Obj3388f0::unk18, Obj3388f0::unk20, Obj3388f0::unk28, Obj3388f0::unk30, Obj3388f0::unk38, Obj3388f0::unk40, PtrA3388f0, PtrA3388f0::unk00, PtrA3388f0::unk08, PtrA3388f0::unk10, PtrA3388f0::unk18, PtrA3388f0::unk1A, DataC3388f0, DataC3388f0::unk00, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA3388f0;
struct DataC3388f0;

struct PtrA3388f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
};

struct DataC3388f0
{
    std::uint64_t unk00;  // 00
};

std::uint64_t Callee267450(PtrA3388f0*);  // callee at 0x267450, declared only

// A partial view of the class that owns the function.
class Obj3388f0
{
public:
    static bool Function3388f0(Obj3388f0* a_arg0, std::uint64_t a_arg1, void* a_arg2, DataC3388f0* a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    PtrA3388f0* unk40;  // 40
};
