// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb3c970, Objb3c970::Functionb3c970, Member0_b3c970, a_arg1, a_arg2, a_arg3, a_arg4, Objb3c970::unk00, Objb3c970::unk08, Objb3c970::unk10, Objb3c970::unk18, DataBb3c970, DataBb3c970::unk00, DataBb3c970::unk08, DataBb3c970::unk10, PtrAb3c970, PtrAb3c970::Vfunc00, PtrAb3c970::Vfunc01, PtrAb3c970::Vfunc02, PtrAb3c970::Vfunc03, PtrAb3c970::Vfunc04, PtrAb3c970::Vfunc05, PtrAb3c970::Vfunc06: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBb3c970;
struct PtrAb3c970;

struct Member0_b3c970
{
};

struct DataBb3c970
{
    PtrAb3c970* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_b3c970 unk10;  // 10
};

struct PtrAb3c970
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06(void*, void*, void*, std::uint64_t);  // 06

};

// A partial view of the class that owns the function.
class Objb3c970
{
public:
    Member0_b3c970* Functionb3c970(void* a_arg1, DataBb3c970* a_arg2, void* a_arg3, std::uint64_t a_arg4);

    void* unk00;  // 00
    void* unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
};
