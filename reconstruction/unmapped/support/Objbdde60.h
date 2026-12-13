// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbdde60, Objbdde60::~Objbdde60, Member0_bdde60, Calleebddd30, g_unkbdde60_0, Objbdde60::unk08, Objbdde60::unk10, Objbdde60::unk18, Objbdde60::unk19, Objbdde60::unk1A, Objbdde60::unk1C, Objbdde60::unk20, Objbdde60::unk28, Objbdde60::unk30, Objbdde60::unk38, Objbdde60::unk40, Objbdde60::Objbdde60, Basebdde60, Basebdde60::Basebdde60, Basebdde60::~Basebdde60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_bdde60
{
};

extern std::uint64_t g_unkbdde60_0;

// noexcept: target exception data shows no unwind state
void Calleebddd30(Member0_bdde60*) noexcept;  // callee at 0xbddd30, declared only

class Basebdde60
{
public:
    Basebdde60();
    virtual ~Basebdde60() {}
};

// A partial view of the class that owns the destructor.
class Objbdde60 : public Basebdde60
{
public:
    Objbdde60();
    ~Objbdde60() override
    {
        Calleebddd30(&unk18);
        g_unkbdde60_0 = 0;
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_bdde60 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
