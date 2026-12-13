// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9f0760, Obj9f0760::~Obj9f0760, Member0_9f0760, Callee9bb380, Member1_9f0760, Callee9ecb00, Obj9f0760::unk08, Obj9f0760::unk10, Obj9f0760::unk18, Obj9f0760::unk19, Obj9f0760::unk1A, Obj9f0760::unk1C, Obj9f0760::unk20, Obj9f0760::unk28, Obj9f0760::unk30, Obj9f0760::unk38, Obj9f0760::unk40, Obj9f0760::unk48, Obj9f0760::unk49, Obj9f0760::unk4A, Obj9f0760::unk4C, Obj9f0760::unk50, Obj9f0760::unk58, Obj9f0760::unk60, Obj9f0760::unk68, Obj9f0760::Obj9f0760, Base9f0760, Base9f0760::Base9f0760, Base9f0760::~Base9f0760: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_9f0760
{
};

struct Member1_9f0760
{
};

// noexcept: target exception data shows no unwind state
void Callee9bb380(Member0_9f0760*) noexcept;  // callee at 0x9bb380, declared only
// noexcept: target exception data shows no unwind state
void Callee9ecb00(Member1_9f0760*) noexcept;  // callee at 0x9ecb00, declared only

class Base9f0760
{
public:
    Base9f0760();
    virtual ~Base9f0760() {}
};

// A partial view of the class that owns the destructor.
class Obj9f0760 : public Base9f0760
{
public:
    Obj9f0760();
    ~Obj9f0760() override
    {
        Callee9bb380(&unk48);
        Callee9ecb00(&unk18);
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_9f0760 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    Member0_9f0760 unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint16_t unk4A;  // 4A
    std::uint32_t unk4C;  // 4C
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
};
