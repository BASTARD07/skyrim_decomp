// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf56fd0, Objf56fd0::Functionf56fd0, Member0_f56fd0, Member1_f56fd0, Member2_f56fd0, Member3_f56fd0, a_arg1, Objf56fd0::unk00, Objf56fd0::unk08, Objf56fd0::unk09, Objf56fd0::unk0A, Objf56fd0::unk0C, Objf56fd0::unk10, Objf56fd0::unk11, Objf56fd0::unk12, Objf56fd0::unk14, Objf56fd0::unk18, Objf56fd0::unk19, Objf56fd0::unk1A, Objf56fd0::unk1C, Objf56fd0::unk20, DataAf56fd0, DataAf56fd0::Vfunc00, DataAf56fd0::Vfunc01, DataAf56fd0::Vfunc02, DataAf56fd0::Vfunc03, DataAf56fd0::Vfunc04, DataAf56fd0::Vfunc05, DataAf56fd0::Vfunc06, DataAf56fd0::Vfunc07, DataAf56fd0::Vfunc08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_f56fd0
{
};

struct Member1_f56fd0
{
};

struct Member2_f56fd0
{
};

struct Member3_f56fd0
{
};

struct DataAf56fd0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08(void*);  // 08

};

// A partial view of the class that owns the function.
class Objf56fd0
{
public:
    void Functionf56fd0(DataAf56fd0* a_arg1);

    std::uint64_t unk00;  // 00
    Member0_f56fd0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    Member1_f56fd0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    Member2_f56fd0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    Member3_f56fd0 unk20;  // 20
};
