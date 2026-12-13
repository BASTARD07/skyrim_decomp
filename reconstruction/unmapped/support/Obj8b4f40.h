// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8b4f40, Obj8b4f40::Function8b4f40, Callee639f00, Callee639b00, Callee854fa0, local, a_arg1, Obj8b4f40::unk00, Obj8b4f40::unk08, Obj8b4f40::unk10, Obj8b4f40::unk18, Local8b4f40, Local8b4f40::unk00, PtrB8b4f40, PtrB8b4f40::Vfunc00, PtrB8b4f40::Vfunc01, PtrB8b4f40::Vfunc02, PtrB8b4f40::Vfunc03, PtrB8b4f40::Vfunc04, PtrB8b4f40::Vfunc05, PtrB8b4f40::Vfunc06, PtrB8b4f40::Vfunc07, PtrB8b4f40::Vfunc08, PtrB8b4f40::Vfunc09, PtrB8b4f40::Vfunc0A, PtrB8b4f40::Vfunc0B, PtrB8b4f40::Vfunc0C, PtrB8b4f40::Vfunc0D, PtrB8b4f40::Vfunc0E, PtrB8b4f40::Vfunc0F, PtrB8b4f40::Vfunc10, PtrB8b4f40::Vfunc11, PtrB8b4f40::Vfunc12, PtrB8b4f40::Vfunc13, PtrB8b4f40::Vfunc14, PtrB8b4f40::Vfunc15: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local8b4f40;
struct PtrB8b4f40;

struct Local8b4f40
{
    std::uint32_t unk00;  // 00
};

struct PtrB8b4f40
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F();  // 0F
    virtual void Vfunc10();  // 10
    virtual void Vfunc11();  // 11
    virtual void Vfunc12();  // 12
    virtual void Vfunc13();  // 13
    virtual void Vfunc14();  // 14
    virtual std::uint32_t Vfunc15();  // 15

};

void Callee639f00(std::uint64_t, Local8b4f40*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only
void Callee639b00(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b00, declared only
void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only

// A partial view of the class that owns the function.
class Obj8b4f40
{
public:
    void Function8b4f40(std::uint64_t a_arg1);

    PtrB8b4f40* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
};
