// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7e3c0, Obja7e3c0::~Obja7e3c0, Member0_a7e3c0, Calleea7cbd0, Obja7e3c0::unk08, Obja7e3c0::unk09, Obja7e3c0::unk0A, Obja7e3c0::unk0C, Obja7e3c0::unk10, Obja7e3c0::unk18, Obja7e3c0::unk20, Obja7e3c0::unk28, Obja7e3c0::Obja7e3c0, Basea7e3c0, Basea7e3c0::Basea7e3c0, Basea7e3c0::~Basea7e3c0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a7e3c0
{
};

// noexcept: target exception data shows no unwind state
void Calleea7cbd0(Member0_a7e3c0*) noexcept;  // callee at 0xa7cbd0, declared only

class Basea7e3c0
{
public:
    Basea7e3c0();
    virtual ~Basea7e3c0() {}
};

// A partial view of the class that owns the destructor.
class Obja7e3c0 : public Basea7e3c0
{
public:
    Obja7e3c0();
    ~Obja7e3c0() override
    {
        Calleea7cbd0(&unk08);
    }

    Member0_a7e3c0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
