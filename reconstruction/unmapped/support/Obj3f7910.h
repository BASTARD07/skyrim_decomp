// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemMgr3f7910, MemMgr3f7910::unk00, g_unk3f7910_0, g_unk3f7910_1, Calleecde810, Calleecde6a0, Obj3f7910, Obj3f7910::Obj3f7910, Obj3f7910::~Obj3f7910, Obj3f7910::unk08, Obj3f7910::unk10, Obj3f7910::unk18, Obj3f7910::unk20, Obj3f7910::unk28, Obj3f7910::unk30, Obj3f7910::unk38, Obj3f7910::unk40, Obj3f7910::unk48, Obj3f7910::unk50, Obj3f7910::unk58: GUESS(low) STANDIN; placeholder layout for the 0x60-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr3f7910
{
    std::uint64_t unk00;  // 00
};

extern std::uint32_t g_unk3f7910_0;
extern MemMgr3f7910 g_unk3f7910_1;

void Calleecde810(MemMgr3f7910*, std::uint32_t*);  // callee at 0xcde810, declared only
void Calleecde6a0(MemMgr3f7910*, void*, bool);  // callee at 0xcde6a0, declared only

// A partial view of the class that owns the scalar deleting destructor.
class Obj3f7910
{
public:
    Obj3f7910();
    virtual ~Obj3f7910() {}
    static void operator delete(void* a_ptr)
    {
        if (g_unk3f7910_0 != 2)
        {
            Calleecde810(&g_unk3f7910_1, &g_unk3f7910_0);
        }
        Calleecde6a0(&g_unk3f7910_1, a_ptr, true);
    }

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
static_assert(sizeof(Obj3f7910) == 0x60, "Obj3f7910 size");
