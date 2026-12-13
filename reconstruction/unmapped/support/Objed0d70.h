// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed0d70, Objed0d70::~Objed0d70, Member0_ed0d70, Calleeec7ee0, Objed0d70::unk08, Objed0d70::Objed0d70, Baseed0d70, Baseed0d70::Baseed0d70, Baseed0d70::~Baseed0d70, Member0_ed0d70::unk00, Member0_ed0d70::unk08, Member0_ed0d70::unk10, Member0_ed0d70::unk18, Member0_ed0d70::unk20, Member0_ed0d70::unk28, Member0_ed0d70::unk30, Member0_ed0d70::unk38, Member0_ed0d70::unk40, Member0_ed0d70::unk48, Member0_ed0d70::unk50, Member0_ed0d70::unk58, Member0_ed0d70::unk60, Member0_ed0d70::unk68, Member0_ed0d70::unk70, Member0_ed0d70::unk78, Member0_ed0d70::unk80, Member0_ed0d70::unk88, Member0_ed0d70::unk90, Member0_ed0d70::unk98, Member0_ed0d70::unkA0, Member0_ed0d70::unkA8, Member0_ed0d70::unkB0, Member0_ed0d70::unkB8, Member0_ed0d70::unkC0, Member0_ed0d70::unkC8, Member0_ed0d70::unkD0, Member0_ed0d70::unkD8, Member0_ed0d70::unkE0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ed0d70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
};

// noexcept: target exception data shows no unwind state
void Calleeec7ee0(Member0_ed0d70*) noexcept;  // callee at 0xec7ee0, declared only

class Baseed0d70
{
public:
    Baseed0d70();
    virtual ~Baseed0d70() {}
};

// A partial view of the class that owns the destructor.
class Objed0d70 : public Baseed0d70
{
public:
    Objed0d70();
    ~Objed0d70() override
    {
        Calleeec7ee0(&unk08);
    }

    Member0_ed0d70 unk08;  // 08
};
