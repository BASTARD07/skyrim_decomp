// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj666b70, Obj666b70::Function666b70, Callee5bb090, Callee5bb3b0, Callee6e49e0, Callee666ed0, g_unk666b70_0, Callee667f50, Obj666b70::unk00, Obj666b70::unk08, Obj666b70::unk10, Obj666b70::unk18, Obj666b70::unk20, Obj666b70::unk28, Obj666b70::unk30, Obj666b70::unk38, Obj666b70::unk40, Obj666b70::unk48, Obj666b70::unk50, PtrA666b70, PtrA666b70::unk00, PtrA666b70::unk08, PtrA666b70::unk10, PtrA666b70::unk18, PtrA666b70::unk20, PtrA666b70::unk28, PtrA666b70::unk30, PtrA666b70::unk38, PtrA666b70::unk40, PtrA666b70::unk48, PtrA666b70::unk50, PtrA666b70::unk58, PtrA666b70::unk60, PtrA666b70::unk68, PtrA666b70::unk70, PtrB666b70, PtrB666b70::Vfunc00, PtrB666b70::Vfunc01, PtrB666b70::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj666b70;
struct PtrA666b70;
struct PtrB666b70;

struct PtrA666b70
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
};

struct PtrB666b70
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual std::uint64_t Vfunc02();  // 02

};

extern std::uint64_t g_unk666b70_0;

PtrA666b70* Callee5bb090(Obj666b70*);  // callee at 0x5bb090, declared only
void Callee5bb3b0(Obj666b70*, std::uint8_t);  // callee at 0x5bb3b0, declared only
std::uint8_t Callee6e49e0();  // callee at 0x6e49e0, declared only
void Callee666ed0(Obj666b70*);  // callee at 0x666ed0, declared only
void Callee667f50(std::uint64_t, Obj666b70*);  // callee at 0x667f50, declared only

// A partial view of the class that owns the function.
class Obj666b70
{
public:
    void Function666b70();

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
    PtrB666b70* unk50;  // 50
};
