// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb1f10, Objbb1f10::Functionbb1f10, a_arg1, Objbb1f10::unk00, Objbb1f10::unk08, Objbb1f10::unk10, Objbb1f10::unk18, Objbb1f10::unk20, Objbb1f10::unk28, Objbb1f10::unk30, Objbb1f10::unk38, Objbb1f10::unk40, Objbb1f10::unk48, Objbb1f10::unk50, Objbb1f10::unk58, Objbb1f10::unk60, Objbb1f10::unk68, DataAbb1f10, DataAbb1f10::Vfunc00, PtrAbb1f10, PtrAbb1f10::Vfunc00, PtrAbb1f10::Vfunc01, PtrAbb1f10::Vfunc02, PtrAbb1f10::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbb1f10;
struct DataAbb1f10;
struct PtrAbb1f10;

struct DataAbb1f10
{
    virtual void Vfunc00(Objbb1f10*);  // 00

};

struct PtrAbb1f10
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(DataAbb1f10*);  // 03

};

// A partial view of the class that owns the function.
class Objbb1f10
{
public:
    void Functionbb1f10(DataAbb1f10* a_arg1);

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
    PtrAbb1f10* unk68;  // 68
};
