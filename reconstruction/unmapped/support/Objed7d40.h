// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed7d40, Objed7d40::Functioned7d40, g_unked7d40_0, g_unked7d40_1, Member0_ed7d40, Objed7d40::unk00, Objed7d40::unk08, Objed7d40::unk10, Objed7d40::unk18, Objed7d40::unk20, PtrAed7d40, PtrAed7d40::Vfunc00, PtrBed7d40, PtrBed7d40::Vfunc00, PtrCed7d40, PtrCed7d40::Vfunc00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAed7d40;
struct PtrBed7d40;
struct PtrCed7d40;

struct Member0_ed7d40
{
};

struct PtrAed7d40
{
    virtual void Vfunc00(std::uint32_t);  // 00

};

struct PtrBed7d40
{
    virtual void Vfunc00(std::uint32_t);  // 00

};

struct PtrCed7d40
{
    virtual void Vfunc00(std::uint32_t);  // 00

};

extern Member0_ed7d40 g_unked7d40_0;
extern std::uint64_t g_unked7d40_1;

// A partial view of the class that owns the function.
class Objed7d40
{
public:
    void Functioned7d40();

    Member0_ed7d40* unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAed7d40* unk10;  // 10
    PtrBed7d40* unk18;  // 18
    PtrCed7d40* unk20;  // 20
};
