// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc8b300, Objc8b300::Functionc8b300, Member0_c8b300, Calleec9cbb0, local, a_arg1, a_arg2, a_arg3, a_arg4, Objc8b300::unk00, Objc8b300::unk08, Objc8b300::unk10, Objc8b300::unk18, Objc8b300::unk20, Localc8b300, Localc8b300::unk00, Localc8b300::unk08, Localc8b300::unk10, Localc8b300::unk18, Localc8b300::unk20, Localc8b300::unk28, Localc8b300::unk30, DataBc8b300, DataBc8b300::unk00, PtrBc8b300, PtrBc8b300::Vfunc00, PtrBc8b300::Vfunc01, PtrBc8b300::Vfunc02, PtrBc8b300::Vfunc03, PtrBc8b300::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localc8b300;
struct DataBc8b300;
struct PtrBc8b300;

struct Member0_c8b300
{
};

struct Localc8b300
{
    std::uint64_t unk00;  // 00
    DataBc8b300* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

struct DataBc8b300
{
    PtrBc8b300* unk00;  // 00
};

struct PtrBc8b300
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04();  // 04

};

void Calleec9cbb0(Member0_c8b300*, Localc8b300*);  // callee at 0xc9cbb0, declared only

// A partial view of the class that owns the function.
class Objc8b300
{
public:
    void Functionc8b300(std::uint64_t a_arg1, DataBc8b300* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_c8b300 unk20;  // 20
};
