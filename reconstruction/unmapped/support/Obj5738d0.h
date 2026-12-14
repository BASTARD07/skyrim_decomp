// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5738d0, Obj5738d0::Function5738d0, g_unk5738d0_0, Member0_5738d0, Callee570330, g_unk5738d0_1, Member1_5738d0, Calleecf6160, local, Obj5738d0::unk00, Obj5738d0::unk08, Obj5738d0::unk10, Obj5738d0::unk18, Obj5738d0::unk20, Obj5738d0::unk28, Obj5738d0::unk30, Obj5738d0::unk38, Obj5738d0::unk40, Obj5738d0::unk48, Obj5738d0::unk50, Obj5738d0::unk58, Obj5738d0::unk5C, Obj5738d0::unk60, Local5738d0, Local5738d0::unk00, PtrB5738d0, PtrB5738d0::Vfunc00, PtrB5738d0::Vfunc01, PtrB5738d0::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj5738d0;
struct Local5738d0;
struct PtrB5738d0;

struct Member0_5738d0
{
};

struct Member1_5738d0
{
};

struct Local5738d0
{
    std::uint32_t unk00;  // 00
};

struct PtrB5738d0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Local5738d0*);  // 02

};

extern Member0_5738d0 g_unk5738d0_0;
extern Member1_5738d0 g_unk5738d0_1;

void Callee570330(Obj5738d0*, Member0_5738d0*);  // callee at 0x570330, declared only
void Calleecf6160(void*, void*, std::uint32_t, Member1_5738d0*, std::uint64_t, std::uint64_t, std::uint8_t);  // callee at 0xcf6160, declared only

// A partial view of the class that owns the function.
class Obj5738d0
{
public:
    void Function5738d0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    PtrB5738d0* unk40;  // 40
    std::uint64_t unk48;  // 48
    void* unk50;  // 50
    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    void* unk60;  // 60
};
