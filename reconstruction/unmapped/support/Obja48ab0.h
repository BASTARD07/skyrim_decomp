// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja48ab0, Obja48ab0::Functiona48ab0, Member0_a48ab0, Callee15fda0, a_arg1, a_arg2, a_arg3, DataBa48ab0, DataBa48ab0::Vfunc00, DataBa48ab0::Vfunc01, DataBa48ab0::Vfunc02, DataBa48ab0::Vfunc03, DataBa48ab0::Vfunc04, DataBa48ab0::Vfunc05, DataBa48ab0::Vfunc06, DataBa48ab0::Vfunc07, DataBa48ab0::Vfunc08, DataBa48ab0::Vfunc09, DataBa48ab0::Vfunc0A, DataBa48ab0::unk08, DataBa48ab0::unk10, DataBa48ab0::unk18, DataBa48ab0::unk20, DataBa48ab0::unk28, DataBa48ab0::unk30, DataBa48ab0::unk38, DataBa48ab0::unk40, DataBa48ab0::unk48, DataBa48ab0::unk50, DataBa48ab0::unk58, DataBa48ab0::unk60, DataBa48ab0::unk68, DataBa48ab0::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a48ab0
{
};

struct DataBa48ab0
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
    virtual void Vfunc0A(std::uint32_t);  // 0A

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
    Member0_a48ab0 unk70;  // 70
};

void Callee15fda0(Member0_a48ab0*, std::uint64_t);  // callee at 0x15fda0, declared only

// A partial view of the class that owns the function.
class Obja48ab0
{
public:
    void Functiona48ab0(void* a_arg1, DataBa48ab0* a_arg2, std::uint64_t a_arg3);
};
