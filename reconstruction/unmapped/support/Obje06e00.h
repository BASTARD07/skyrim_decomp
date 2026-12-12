// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje06e00, Obje06e00::Functione06e00, Calleee06ae0, a_arg1, Obje06e00::unk00, Obje06e00::unk08, Obje06e00::unk10, PtrAe06e00, PtrAe06e00::Vfunc00, PtrAe06e00::Vfunc01, PtrAe06e00::Vfunc02, PtrAe06e00::Vfunc03, PtrAe06e00::Vfunc04, PtrAe06e00::Vfunc05: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje06e00;
struct PtrAe06e00;

struct PtrAe06e00
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05(std::uint64_t);  // 05

};

void Calleee06ae0(Obje06e00*, std::uint8_t);  // callee at 0xe06ae0, declared only

// A partial view of the class that owns the function.
class Obje06e00
{
public:
    void Functione06e00(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAe06e00* unk10;  // 10
};
