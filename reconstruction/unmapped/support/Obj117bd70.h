// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj117bd70, Obj117bd70::Function117bd70, g_unk117bd70_0, Member0_117bd70, Callee10107b0, Obj117bd70::unk00, PtrA117bd70, PtrA117bd70::unk00, PtrA117bd70::unk08, PtrA117bd70::unk10, PtrA117bd70::unk18, PtrB117bd70, PtrB117bd70::Vfunc00, PtrB117bd70::Vfunc01, PtrB117bd70::Vfunc02, PtrB117bd70::Vfunc03, PtrB117bd70::Vfunc04, PtrB117bd70::Vfunc05: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA117bd70;
struct PtrB117bd70;

struct Member0_117bd70
{
};

struct PtrA117bd70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrB117bd70* unk18;  // 18
};

struct PtrB117bd70
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05

};

extern Member0_117bd70 g_unk117bd70_0;

void Callee10107b0(Member0_117bd70*);  // callee at 0x10107b0, declared only

// A partial view of the class that owns the function.
class Obj117bd70
{
public:
    void Function117bd70();

    PtrA117bd70* unk00;  // 00
};
