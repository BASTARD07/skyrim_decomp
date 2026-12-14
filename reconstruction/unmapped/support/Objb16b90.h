// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb16b90, Objb16b90::Functionb16b90, a_arg1, Objb16b90::unk00, Objb16b90::unk08, Objb16b90::unk10, Objb16b90::unk18, Objb16b90::unk20, Objb16b90::unk28, Objb16b90::unk30, Objb16b90::unk38, Objb16b90::unk40, Objb16b90::unk48, Objb16b90::unk50, Objb16b90::unk58, Objb16b90::unk60, Objb16b90::unk68, Objb16b90::unk70, Objb16b90::unk78, Objb16b90::unk80, DataAb16b90, DataAb16b90::Vfunc00, PtrAb16b90, PtrAb16b90::Vfunc00, PtrAb16b90::Vfunc01, PtrAb16b90::Vfunc02, PtrAb16b90::Vfunc03, PtrBb16b90, PtrBb16b90::Vfunc00, PtrBb16b90::Vfunc01, PtrBb16b90::Vfunc02, PtrBb16b90::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb16b90;
struct DataAb16b90;
struct PtrAb16b90;
struct PtrBb16b90;

struct DataAb16b90
{
    virtual void Vfunc00(Objb16b90*);  // 00

};

struct PtrAb16b90
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(DataAb16b90*);  // 03

};

struct PtrBb16b90
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(DataAb16b90*);  // 03

};

// A partial view of the class that owns the function.
class Objb16b90
{
public:
    void Functionb16b90(DataAb16b90* a_arg1);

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
    PtrBb16b90* unk70;  // 70
    std::uint64_t unk78;  // 78
    PtrAb16b90* unk80;  // 80
};
