// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeacd30, Objeacd30::Functioneacd30, g_unkeacd30_0, PtrAeacd30, PtrAeacd30::unk00, PtrBeacd30, PtrBeacd30::Vfunc00, PtrBeacd30::Vfunc01, PtrBeacd30::Vfunc02, PtrBeacd30::Vfunc03, PtrBeacd30::Vfunc04, PtrBeacd30::Vfunc05, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objeacd30;
struct PtrAeacd30;
struct PtrBeacd30;

struct PtrAeacd30
{
    PtrBeacd30* unk00;  // 00
};

struct PtrBeacd30
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05(Objeacd30*, std::uint32_t, std::uint64_t);  // 05

};

extern PtrAeacd30* g_unkeacd30_0;

// A partial view of the class that owns the function.
class Objeacd30
{
public:
    static void Functioneacd30(Objeacd30* a_arg0);
};
