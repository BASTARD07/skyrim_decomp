// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objafc2a0, Objafc2a0::Functionafc2a0, Calleeafdb30, Calleeafc4b0, Calleeaa2770, g_unkafc2a0_0, g_unkafc2a0_1, g_unkafc2a0_2, a_arg1, a_arg2, DataBafc2a0, DataBafc2a0::unk00, Member0_afc2a0, DataBafc2a0::unk08, DataBafc2a0::unk10, DataBafc2a0::unk18, DataBafc2a0::unk20, DataBafc2a0::unk28, DataBafc2a0::unk30, DataBafc2a0::unk38, DataBafc2a0::unk40, DataBafc2a0::unk48, DataBafc2a0::unk50, PtrAafc2a0, PtrAafc2a0::unk00, PtrAafc2a0::unk08, PtrAafc2a0::unk10, PtrAafc2a0::unk18, PtrAafc2a0::unk20, PtrAafc2a0::unk28, PtrAafc2a0::unk30, PtrAafc2a0::unk38, PtrAafc2a0::unk40, PtrAafc2a0::unk48, PtrAafc2a0::unk50, PtrAafc2a0::unk58, PtrBafc2a0, PtrBafc2a0::Vfunc00, PtrBafc2a0::Vfunc01, PtrBafc2a0::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objafc2a0;
struct DataBafc2a0;
struct PtrAafc2a0;
struct PtrBafc2a0;

struct Member0_afc2a0
{
};

struct DataBafc2a0
{
    void* unk00;  // 00
    Member0_afc2a0* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_afc2a0* unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    void* unk50;  // 50
};

struct PtrAafc2a0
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
    PtrBafc2a0* unk58;  // 58
};

struct PtrBafc2a0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(DataBafc2a0*, std::uint32_t);  // 02

};

extern Member0_afc2a0 g_unkafc2a0_0;
extern std::uint32_t g_unkafc2a0_1;

void Calleeafdb30(Objafc2a0*, std::uint64_t, DataBafc2a0*);  // callee at 0xafdb30, declared only
void Calleeafc4b0(Objafc2a0*, DataBafc2a0*);  // callee at 0xafc4b0, declared only
void Calleeaa2770(void*);  // callee at 0xaa2770, declared only
extern PtrAafc2a0* (*g_unkafc2a0_2)(std::uint32_t);

// A partial view of the class that owns the function.
class Objafc2a0
{
public:
    void Functionafc2a0(std::uint64_t a_arg1, DataBafc2a0* a_arg2);
};
