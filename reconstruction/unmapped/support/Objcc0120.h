// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcc0120, Objcc0120::Objcc0120, g_unkcc0120_0, Calleeaa26b0, a_arg1, Objcc0120::unk08, Objcc0120::unk0C, Value16_cc0120, Objcc0120::unk10, Objcc0120::unk20, Objcc0120::unk28, DataAcc0120, DataAcc0120::unk00, PtrAcc0120, PtrAcc0120::Vfunc00, PtrAcc0120::Vfunc01, PtrAcc0120::Vfunc02, PtrAcc0120::Vfunc03, PtrAcc0120::Vfunc04, Objcc0120::~Objcc0120, Value16_cc0120::unk00, Value16_cc0120::unk04, Value16_cc0120::unk08, Value16_cc0120::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAcc0120;
struct PtrAcc0120;

struct Value16_cc0120
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataAcc0120
{
    Value16_cc0120 unk00;  // 00
};

struct PtrAcc0120
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual std::uint64_t Vfunc03();  // 03
    virtual std::uint64_t Vfunc04();  // 04

};

extern PtrAcc0120* g_unkcc0120_0;

void Calleeaa26b0(std::uint64_t);  // callee at 0xaa26b0, declared only

// A partial view of the class that owns the constructor.
class Objcc0120
{
public:
    Objcc0120(DataAcc0120* a_arg1);
    virtual ~Objcc0120();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Value16_cc0120 unk10;  // 10
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
