// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4278f0, Obj4278f0::Obj4278f0, Obj4278f0::~Obj4278f0, PtrA4278f0, PtrA4278f0::~PtrA4278f0, Callee427820, Obj4278f0::unk08, Obj4278f0::unk10, Obj4278f0::unk18, Obj4278f0::unk20, Obj4278f0::unk28, Obj4278f0::unk30, Obj4278f0::unk38, Obj4278f0::unk40, Obj4278f0::unk48, Obj4278f0::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj4278f0;

struct PtrA4278f0
{
    virtual ~PtrA4278f0();
};

// noexcept: target exception data shows no unwind state
void Callee427820(Obj4278f0*) noexcept;  // callee at 0x427820, declared only

// A partial view of the class that owns the destructor.
class Obj4278f0
{
public:
    Obj4278f0();
    virtual ~Obj4278f0()
    {
        delete unk50;
        unk50 = nullptr;
        Callee427820(this);
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    PtrA4278f0* unk50;  // 50
};
