// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb4a190, Objb4a190::Functionb4a190, Calleeb4a980, a_arg1, a_arg2, a_arg3, Objb4a190::unk00, Objb4a190::unk08, Objb4a190::unk10, Objb4a190::unk18, Objb4a190::unk20, Objb4a190::unk28, Objb4a190::unk30, PtrAb4a190, PtrAb4a190::Vfunc00, PtrAb4a190::Vfunc01, PtrAb4a190::Vfunc02, PtrAb4a190::Vfunc03, PtrAb4a190::Vfunc04, PtrAb4a190::Vfunc05, PtrAb4a190::Vfunc06, PtrAb4a190::Vfunc07, PtrAb4a190::Vfunc08, PtrAb4a190::Vfunc09: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb4a190;

struct PtrAb4a190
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
    virtual void Vfunc09(std::uint64_t, std::uint64_t, std::uint64_t);  // 09

};

PtrAb4a190* Calleeb4a980(void*);  // callee at 0xb4a980, declared only

// A partial view of the class that owns the function.
class Objb4a190
{
public:
    void Functionb4a190(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    void* unk30;  // 30
};
