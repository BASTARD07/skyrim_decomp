// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdf21d0, Objdf21d0::Functiondf21d0, Member0_df21d0, a_arg1, Objdf21d0::unk00, Objdf21d0::unk08, Objdf21d0::unk10, Objdf21d0::unk18, Objdf21d0::unk20, Objdf21d0::unk21, Objdf21d0::unk22, Objdf21d0::unk24, Objdf21d0::unk28, PtrAdf21d0, PtrAdf21d0::Vfunc00, PtrAdf21d0::Vfunc01, PtrAdf21d0::Vfunc02, PtrAdf21d0::Vfunc03, PtrAdf21d0::Vfunc04, PtrAdf21d0::Vfunc05, PtrAdf21d0::Vfunc06: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdf21d0;
struct PtrAdf21d0;

struct Member0_df21d0
{
};

struct PtrAdf21d0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05(Member0_df21d0*);  // 05
    virtual void Vfunc06(void*);  // 06

};

// A partial view of the class that owns the function.
class Objdf21d0
{
public:
    void Functiondf21d0(void* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAdf21d0* unk10;  // 10
    void* unk18;  // 18
    Member0_df21d0 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    Objdf21d0* unk28;  // 28
};
