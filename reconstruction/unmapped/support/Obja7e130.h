// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7e130, Obja7e130::~Obja7e130, Member0_a7e130, Calleea7cbd0, Obja7e130::unk08, Obja7e130::unk09, Obja7e130::unk0A, Obja7e130::unk0C, Obja7e130::unk10, Obja7e130::unk18, Obja7e130::unk20, Obja7e130::unk28, Obja7e130::Obja7e130, Basea7e130, Basea7e130::Basea7e130, Basea7e130::~Basea7e130: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a7e130
{
};

// noexcept: target exception data shows no unwind state
void Calleea7cbd0(Member0_a7e130*) noexcept;  // callee at 0xa7cbd0, declared only

class Basea7e130
{
public:
    Basea7e130();
    virtual ~Basea7e130() {}
};

// A partial view of the class that owns the destructor.
class Obja7e130 : public Basea7e130
{
public:
    Obja7e130();
    ~Obja7e130() override
    {
        Calleea7cbd0(&unk08);
    }

    Member0_a7e130 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
