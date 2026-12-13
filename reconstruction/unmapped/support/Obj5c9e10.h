// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5c9e10, Obj5c9e10::Function5c9e10, Callee301360, Callee301160, Callee5bb0a0, Callee180d30, Callee2df840, Callee5bb3b0, Obj5c9e10::unk00, Obj5c9e10::unk08, Obj5c9e10::unk10, Obj5c9e10::unk18, Obj5c9e10::unk20, Obj5c9e10::unk28, Obj5c9e10::unk30, Obj5c9e10::unk38, Obj5c9e10::unk40, Obj5c9e10::unk48, Obj5c9e10::unk50, PtrA5c9e10, PtrA5c9e10::unk00, PtrA5c9e10::unk08, PtrA5c9e10::unk10, PtrB5c9e10, PtrB5c9e10::unk00, PtrB5c9e10::unk01, PtrB5c9e10::unk02, PtrB5c9e10::unk04, PtrB5c9e10::unk08, PtrB5c9e10::unk10, PtrC5c9e10, PtrC5c9e10::Vfunc00, PtrC5c9e10::Vfunc01, PtrC5c9e10::Vfunc02, PtrC5c9e10::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj5c9e10;
struct PtrA5c9e10;
struct PtrB5c9e10;
struct PtrC5c9e10;

struct PtrA5c9e10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};

struct PtrB5c9e10
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};

struct PtrC5c9e10
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual std::uint64_t Vfunc02();  // 02
    virtual std::uint8_t Vfunc03();  // 03

};

PtrA5c9e10* Callee301360(std::uint64_t);  // callee at 0x301360, declared only
PtrB5c9e10* Callee301160(std::uint64_t);  // callee at 0x301160, declared only
float Callee5bb0a0(Obj5c9e10*);  // callee at 0x5bb0a0, declared only
void Callee180d30(PtrB5c9e10*, std::uint8_t);  // callee at 0x180d30, declared only
void Callee2df840(std::uint64_t);  // callee at 0x2df840, declared only
void Callee5bb3b0(Obj5c9e10*, std::uint32_t);  // callee at 0x5bb3b0, declared only

// A partial view of the class that owns the function.
class Obj5c9e10
{
public:
    void Function5c9e10();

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
    PtrC5c9e10* unk50;  // 50
};
