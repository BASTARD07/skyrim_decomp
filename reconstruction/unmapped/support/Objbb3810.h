// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb3810, Objbb3810::Functionbb3810, a_arg1, Objbb3810::unk00, Objbb3810::unk08, Objbb3810::unk10, Objbb3810::unk18, Objbb3810::unk20, Objbb3810::unk28, Objbb3810::unk30, Objbb3810::unk38, DataAbb3810, DataAbb3810::Vfunc00, PtrAbb3810, PtrAbb3810::Vfunc00, PtrAbb3810::Vfunc01, PtrAbb3810::Vfunc02, PtrAbb3810::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbb3810;
struct DataAbb3810;
struct PtrAbb3810;

struct DataAbb3810
{
    virtual void Vfunc00(Objbb3810*);  // 00

};

struct PtrAbb3810
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(DataAbb3810*);  // 03

};

// A partial view of the class that owns the function.
class Objbb3810
{
public:
    void Functionbb3810(DataAbb3810* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAbb3810* unk38;  // 38
};
