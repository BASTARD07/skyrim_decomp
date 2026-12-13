// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14aa3d0, Obj14aa3d0::~Obj14aa3d0, Member0_14aa3d0, Calleeeb1100, Member1_14aa3d0, Callee14dd0d0, Member2_14aa3d0, Member3_14aa3d0, Member4_14aa3d0, Obj14aa3d0::unk08, Obj14aa3d0::unk10, Obj14aa3d0::unk11, Obj14aa3d0::unk12, Obj14aa3d0::unk14, Obj14aa3d0::unk18, Obj14aa3d0::unk19, Obj14aa3d0::unk1A, Obj14aa3d0::unk1C, Obj14aa3d0::unk20, Obj14aa3d0::unk21, Obj14aa3d0::unk22, Obj14aa3d0::unk24, Obj14aa3d0::unk28, Obj14aa3d0::unk30, Obj14aa3d0::unk31, Obj14aa3d0::unk32, Obj14aa3d0::unk34, Obj14aa3d0::unk38, Obj14aa3d0::unk40, Obj14aa3d0::unk48, Obj14aa3d0::unk49, Obj14aa3d0::unk4A, Obj14aa3d0::unk4C, Obj14aa3d0::Obj14aa3d0, Base14aa3d0, Base14aa3d0::Base14aa3d0, Base14aa3d0::~Base14aa3d0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_14aa3d0
{
};

struct Member1_14aa3d0
{
};

struct Member2_14aa3d0
{
};

struct Member3_14aa3d0
{
};

struct Member4_14aa3d0
{
};

// noexcept: target exception data shows no unwind state
void Calleeeb1100(void*) noexcept;  // callee at 0xeb1100, declared only
// noexcept: target exception data shows no unwind state
void Callee14dd0d0(Member1_14aa3d0*) noexcept;  // callee at 0x14dd0d0, declared only

class Base14aa3d0
{
public:
    Base14aa3d0();
    virtual ~Base14aa3d0() {}
};

// A partial view of the class that owns the destructor.
class Obj14aa3d0 : public Base14aa3d0
{
public:
    Obj14aa3d0();
    ~Obj14aa3d0() override
    {
        Calleeeb1100(&unk48);
        Callee14dd0d0(&unk30);
        Calleeeb1100(&unk20);
        Calleeeb1100(&unk18);
        Calleeeb1100(&unk10);
    }

    std::uint64_t unk08;  // 08
    Member4_14aa3d0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    Member3_14aa3d0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    Member2_14aa3d0 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    Member1_14aa3d0 unk30;  // 30
    std::uint8_t unk31;  // 31
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    Member0_14aa3d0 unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint16_t unk4A;  // 4A
    std::uint32_t unk4C;  // 4C
};
