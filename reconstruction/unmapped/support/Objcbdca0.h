// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcbdca0, Objcbdca0::Functioncbdca0, Calleecbea60, Calleec5aa10, local2, local1, Objcbdca0::unk00, Objcbdca0::unk08, Local2_cbdca0, Local1_cbdca0, PtrAcbdca0, PtrAcbdca0::Vfunc00, PtrAcbdca0::Vfunc01, PtrAcbdca0::Vfunc02, PtrAcbdca0::Vfunc03, PtrAcbdca0::Vfunc04, PtrAcbdca0::Vfunc05, PtrAcbdca0::Vfunc06, PtrAcbdca0::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcbdca0;
struct Local2_cbdca0;
struct Local1_cbdca0;
struct PtrAcbdca0;

struct Local2_cbdca0
{
    std::uint64_t unk00;  // 00
};

struct Local1_cbdca0
{
    std::uint64_t unk00;  // 00
};

struct PtrAcbdca0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual std::uint64_t Vfunc07(Local2_cbdca0*);  // 07

};

void Calleecbea60(Objcbdca0*, Local1_cbdca0*, std::uint64_t);  // callee at 0xcbea60, declared only
void Calleec5aa10(void*);  // callee at 0xc5aa10, declared only

// A partial view of the class that owns the function.
class Objcbdca0
{
public:
    std::uint32_t Functioncbdca0();

    std::uint64_t unk00;  // 00
    PtrAcbdca0* unk08;  // 08
};
