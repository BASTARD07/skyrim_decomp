// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc319f0, Objc319f0::Functionc319f0, g_unkc319f0_0, Member0_c319f0, Member1_c319f0, Calleec26220, a_arg1, a_arg2, a_arg3, DataCc319f0, DataCc319f0::Vfunc00, DataCc319f0::Vfunc01, DataCc319f0::Vfunc02, DataCc319f0::Vfunc03, DataCc319f0::Vfunc04, DataCc319f0::Vfunc05, DataCc319f0::Vfunc06, DataCc319f0::Vfunc07, DataAc319f0, DataAc319f0::unk00, DataAc319f0::unk08, DataAc319f0::unk0A, DataAc319f0::unk0B, DataAc319f0::unk0C, DataAc319f0::unk10, DataAc319f0::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataCc319f0;

struct Member0_c319f0
{
};

struct Member1_c319f0
{
};

struct DataCc319f0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06(Member0_c319f0*);  // 06
    virtual void Vfunc07();  // 07

};

struct DataAc319f0
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint8_t unk0A;  // 0A
    std::uint8_t unk0B;  // 0B
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    Member1_c319f0 unk14;  // 14
};

extern Member0_c319f0 g_unkc319f0_0;

void Calleec26220(Member1_c319f0*, std::uint64_t, DataCc319f0*);  // callee at 0xc26220, declared only

// A partial view of the class that owns the function.
class Objc319f0
{
public:
    void Functionc319f0(DataAc319f0* a_arg1, std::uint64_t a_arg2, DataCc319f0* a_arg3);
};
