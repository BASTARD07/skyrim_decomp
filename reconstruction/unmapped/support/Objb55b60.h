// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb55b60, Objb55b60::Functionb55b60, g_unkb55b60_0, g_unkb55b60_1, Calleeb63680, Calleeb55940, a_arg1, a_arg2, a_arg3, PtrAb55b60, PtrAb55b60::unk00, PtrAb55b60::unk08, PtrAb55b60::unk10, PtrAb55b60::unk18, PtrAb55b60::unk20, PtrAb55b60::unk28, PtrAb55b60::unk30, PtrAb55b60::unk38, PtrAb55b60::unk40, PtrAb55b60::unk48, PtrAb55b60::unk50, PtrAb55b60::unk58, PtrBb55b60, PtrBb55b60::unk00, PtrBb55b60::unk08, PtrCb55b60, PtrCb55b60::unk00, PtrCb55b60::unk08, PtrCb55b60::unk10, PtrCb55b60::unk18, PtrCb55b60::unk20, PtrCb55b60::unk28, PtrCb55b60::unk30, PtrCb55b60::unk38, PtrCb55b60::unk40, PtrCb55b60::unk48, PtrCb55b60::unk50, PtrCb55b60::unk58, DataCb55b60, DataCb55b60::unk00, DataCb55b60::unk08, DataCb55b60::unk10, PtrDb55b60, PtrDb55b60::Vfunc00, PtrDb55b60::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb55b60;
struct PtrAb55b60;
struct PtrBb55b60;
struct PtrCb55b60;
struct DataCb55b60;
struct PtrDb55b60;

struct PtrAb55b60
{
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
    PtrDb55b60* unk58;  // 58
};

struct PtrBb55b60
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrCb55b60
{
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
};

struct DataCb55b60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct PtrDb55b60
{
    virtual void Vfunc00();  // 00
    virtual PtrBb55b60* Vfunc01(std::uint32_t);  // 01

};

extern std::uint32_t g_unkb55b60_0;

extern PtrAb55b60* (*g_unkb55b60_1)(std::uint32_t);
PtrCb55b60* Calleeb63680(PtrBb55b60*, std::uint64_t, std::uint64_t, DataCb55b60*, std::uint32_t);  // callee at 0xb63680, declared only
void Calleeb55940(Objb55b60*, PtrCb55b60*);  // callee at 0xb55940, declared only

// A partial view of the class that owns the function.
class Objb55b60
{
public:
    PtrCb55b60* Functionb55b60(std::uint64_t a_arg1, std::uint64_t a_arg2, DataCb55b60* a_arg3);
};
