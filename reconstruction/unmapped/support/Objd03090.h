// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd03090, Objd03090::~Objd03090, Callee159a8d0, Member0_d03090, Callee6309a0, Member1_d03090, Calleed02f90, Objd03090::unk08, Objd03090::unk09, Objd03090::unk0A, Objd03090::unk0C, Objd03090::unk10, Objd03090::unk18, Objd03090::unk20, Objd03090::unk28, Objd03090::unk30, Objd03090::unk38, Objd03090::unk40, Objd03090::unk48, Objd03090::unk50, Objd03090::unk58, Objd03090::unk60, Objd03090::unk68, Objd03090::unk70, Objd03090::unk78, Objd03090::unk80, Objd03090::unk88, Objd03090::unk90, Objd03090::unk98, Objd03090::unkA0, Objd03090::unkA8, Objd03090::unkB0, Objd03090::unkB8, Objd03090::unkC0, PtrAd03090, PtrAd03090::unk00, PtrAd03090::unk08, Objd03090::Objd03090, Based03090, Based03090::Based03090, Based03090::~Based03090: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd03090;
struct PtrAd03090;

struct Member0_d03090
{
};

struct Member1_d03090
{
};

struct PtrAd03090
{
    std::uint64_t unk00;  // 00
    Member0_d03090 unk08;  // 08
};

PtrAd03090* Callee159a8d0();  // callee at 0x159a8d0, declared only
void Callee6309a0(Member0_d03090*, Objd03090*);  // callee at 0x6309a0, declared only
void Calleed02f90(Member1_d03090*);  // callee at 0xd02f90, declared only

class Based03090
{
public:
    Based03090();
    virtual ~Based03090() {}
};

// A partial view of the class that owns the destructor.
class Objd03090 : public Based03090
{
public:
    Objd03090();
    ~Objd03090() override
    {
        PtrAd03090* const result = Callee159a8d0();
        Callee6309a0(&result->unk08, this);
        Calleed02f90(&unk08);
    }

    Member1_d03090 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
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
};
