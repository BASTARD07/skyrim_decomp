// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa3a10, Objaa3a10::Functionaa3a10, Member0_aa3a10, a_arg1, Objaa3a10::Vfunc00, Objaa3a10::Vfunc01, PtrAaa3a10, PtrAaa3a10::unk00, PtrAaa3a10::unk08, PtrAaa3a10::unk0C, PtrAaa3a10::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaa3a10;
struct PtrAaa3a10;

struct Member0_aa3a10
{
};

struct PtrAaa3a10
{
    Objaa3a10* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_aa3a10 unk10;  // 10
};

// A partial view of the class that owns the function.
class Objaa3a10
{
public:
    Member0_aa3a10* Functionaa3a10(std::uint32_t a_arg1);

    virtual void Vfunc00();  // 00
    virtual PtrAaa3a10* Vfunc01(std::uint32_t);  // 01

};
