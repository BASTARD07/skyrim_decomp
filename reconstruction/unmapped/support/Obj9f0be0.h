// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9f0be0, Obj9f0be0::~Obj9f0be0, Member0_9f0be0, Callee383a40, Obj9f0be0::unk08, Obj9f0be0::unk10, Obj9f0be0::unk18, Obj9f0be0::unk19, Obj9f0be0::unk1A, Obj9f0be0::unk1C, Obj9f0be0::unk20, Obj9f0be0::unk28, Obj9f0be0::unk30, Obj9f0be0::unk38, Obj9f0be0::Obj9f0be0, Base9f0be0, Base9f0be0::Base9f0be0, Base9f0be0::~Base9f0be0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_9f0be0
{
};

// noexcept: target exception data shows no unwind state
void Callee383a40(Member0_9f0be0*) noexcept;  // callee at 0x383a40, declared only

class Base9f0be0
{
public:
    Base9f0be0();
    virtual ~Base9f0be0() {}
};

// A partial view of the class that owns the destructor.
class Obj9f0be0 : public Base9f0be0
{
public:
    Obj9f0be0();
    ~Obj9f0be0() override
    {
        Callee383a40(&unk18);
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_9f0be0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
