// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja1eee0, Obja1eee0::Functiona1eee0, Calleeeb1380, g_unka1eee0_0, Member0_a1eee0, g_unka1eee0_1, Callee742df0, a_arg1, a_arg2, a_arg3, Obja1eee0::Vfunc00, Obja1eee0::Vfunc01, Obja1eee0::Vfunc02, DataCa1eee0, DataCa1eee0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataCa1eee0;

struct Member0_a1eee0
{
};

struct DataCa1eee0
{
    void* unk00;  // 00
};

extern std::uint64_t g_unka1eee0_1;
extern Member0_a1eee0 g_unka1eee0_0;

std::uint32_t Calleeeb1380(DataCa1eee0*);  // callee at 0xeb1380, declared only
void Callee742df0(std::uint64_t, void*, std::uint32_t);  // callee at 0x742df0, declared only

// A partial view of the class that owns the function.
class Obja1eee0
{
public:
    void Functiona1eee0(std::uint32_t a_arg1, void* a_arg2, DataCa1eee0* a_arg3);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Member0_a1eee0*, std::uint32_t, std::uint32_t);  // 02

};
