// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb17040, Objb17040::Functionb17040, a_arg1, Objb17040::unk00, Objb17040::unk08, Objb17040::unk10, Objb17040::unk18, Objb17040::unk20, Objb17040::unk28, Objb17040::unk30, Objb17040::unk38, Objb17040::unk40, Objb17040::unk48, Objb17040::unk50, Objb17040::unk58, Objb17040::unk60, Objb17040::unk68, Objb17040::unk70, Objb17040::unk78, Objb17040::unk80, Objb17040::unk88, Objb17040::unk90, DataAb17040, DataAb17040::Vfunc00, PtrAb17040, PtrAb17040::Vfunc00, PtrAb17040::Vfunc01, PtrAb17040::Vfunc02, PtrAb17040::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb17040;
struct DataAb17040;
struct PtrAb17040;

struct DataAb17040
{
    virtual void Vfunc00(Objb17040*);  // 00

};

struct PtrAb17040
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(DataAb17040*);  // 03

};

// A partial view of the class that owns the function.
class Objb17040
{
public:
    void Functionb17040(DataAb17040* a_arg1);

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
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    PtrAb17040* unk90;  // 90
};
