// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9b10d0, Obj9b10d0::~Obj9b10d0, Callee9b1790, Member0_9b10d0, Callee9b0ea0, Callee6c2dd0, Obj9b10d0::unk08, Obj9b10d0::unk10, Obj9b10d0::unk18, Obj9b10d0::unk1C, Obj9b10d0::unk20, Obj9b10d0::unk28, Obj9b10d0::unk29, Obj9b10d0::unk2A, Obj9b10d0::unk2C, Obj9b10d0::unk30, Obj9b10d0::unk38, Obj9b10d0::unk40, Obj9b10d0::unk48, Obj9b10d0::Obj9b10d0, Base9b10d0, Base9b10d0::Base9b10d0, Base9b10d0::~Base9b10d0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj9b10d0;

struct Member0_9b10d0
{
};

std::uint64_t Callee9b1790(std::uint32_t);  // callee at 0x9b1790, declared only
void Callee9b0ea0(Member0_9b10d0*);  // callee at 0x9b0ea0, declared only
void Callee6c2dd0(std::uint64_t, Obj9b10d0*);  // callee at 0x6c2dd0, declared only

class Base9b10d0
{
public:
    Base9b10d0();
    virtual ~Base9b10d0() {}
};

// A partial view of the class that owns the destructor.
class Obj9b10d0 : public Base9b10d0
{
public:
    Obj9b10d0();
    ~Obj9b10d0() override
    {
        const auto result = Callee9b1790(unk18);
        if (result != 0)
        {
            Callee6c2dd0(result, this);
        }
        Callee9b0ea0(&unk28);
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    Member0_9b10d0 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};
