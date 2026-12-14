// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemMgr1069a10, MemMgr1069a10::unk00, g_unk1069a10_0, g_unk1069a10_1, Calleecde810, Calleecde6a0, Obj1069a10, Obj1069a10::Obj1069a10, Obj1069a10::~Obj1069a10, Obj1069a10::unk08, Obj1069a10::unk10, Obj1069a10::unk18, Obj1069a10::unk20, Obj1069a10::unk28, Obj1069a10::unk30, Obj1069a10::unk38, Base1069a10, Base1069a10::Base1069a10, Base1069a10::~Base1069a10: GUESS(low) STANDIN; placeholder layout for the 0x40-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr1069a10
{
    std::uint64_t unk00;  // 00
};

extern std::uint32_t g_unk1069a10_0;
extern MemMgr1069a10 g_unk1069a10_1;

void Calleecde810(MemMgr1069a10*, std::uint32_t*);  // callee at 0xcde810, declared only
void Calleecde6a0(MemMgr1069a10*, void*, bool);  // callee at 0xcde6a0, declared only

struct Base1069a10
{
    Base1069a10();
    virtual ~Base1069a10();  // callee at 0x10c92b0, declared only
    static void operator delete(void* a_ptr)
    {
        if (g_unk1069a10_0 != 2)
        {
            Calleecde810(&g_unk1069a10_1, &g_unk1069a10_0);
        }
        Calleecde6a0(&g_unk1069a10_1, a_ptr, true);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj1069a10 : public Base1069a10
{
public:
    Obj1069a10();
    ~Obj1069a10() override = default;

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(Obj1069a10) == 0x40, "Obj1069a10 size");
