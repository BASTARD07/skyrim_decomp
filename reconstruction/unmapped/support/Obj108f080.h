// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemMgr108f080, MemMgr108f080::unk00, g_unk108f080_0, g_unk108f080_1, Calleecde810, Calleecde6a0, Obj108f080, Obj108f080::Obj108f080, Obj108f080::~Obj108f080, Obj108f080::unk08, Obj108f080::unk10, Obj108f080::unk18, Obj108f080::unk20, Obj108f080::unk28, Obj108f080::unk30, Obj108f080::unk38, Obj108f080::unk40, Obj108f080::unk48, Obj108f080::unk50, Obj108f080::unk58, Obj108f080::unk60, Obj108f080::unk68, Obj108f080::unk70, Obj108f080::unk78, Base108f080, Base108f080::Base108f080, Base108f080::~Base108f080: GUESS(low) STANDIN; placeholder layout for the 0x80-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr108f080
{
    std::uint64_t unk00;  // 00
};

extern std::uint32_t g_unk108f080_0;
extern MemMgr108f080 g_unk108f080_1;

void Calleecde810(MemMgr108f080*, std::uint32_t*);  // callee at 0xcde810, declared only
void Calleecde6a0(MemMgr108f080*, void*, bool);  // callee at 0xcde6a0, declared only

struct Base108f080
{
    Base108f080();
    virtual ~Base108f080();  // callee at 0x10832a0, declared only
    static void operator delete(void* a_ptr)
    {
        if (g_unk108f080_0 != 2)
        {
            Calleecde810(&g_unk108f080_1, &g_unk108f080_0);
        }
        Calleecde6a0(&g_unk108f080_1, a_ptr, true);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj108f080 : public Base108f080
{
public:
    Obj108f080();
    ~Obj108f080() override {}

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
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
};
static_assert(sizeof(Obj108f080) == 0x80, "Obj108f080 size");
