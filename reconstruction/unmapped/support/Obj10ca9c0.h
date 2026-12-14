// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemMgr10ca9c0, MemMgr10ca9c0::unk00, g_unk10ca9c0_0, g_unk10ca9c0_1, Calleecde810, Calleecde6a0, Obj10ca9c0, Obj10ca9c0::Obj10ca9c0, Obj10ca9c0::~Obj10ca9c0, Obj10ca9c0::unk08, Obj10ca9c0::unk10, Obj10ca9c0::unk18, Obj10ca9c0::unk20, Obj10ca9c0::unk28, Obj10ca9c0::unk30, Obj10ca9c0::unk38, Obj10ca9c0::unk40, Obj10ca9c0::unk48, Obj10ca9c0::unk50, Obj10ca9c0::unk58, Base10ca9c0, Base10ca9c0::Base10ca9c0, Base10ca9c0::~Base10ca9c0: GUESS(low) STANDIN; placeholder layout for the 0x60-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr10ca9c0
{
    std::uint64_t unk00;  // 00
};

extern std::uint32_t g_unk10ca9c0_0;
extern MemMgr10ca9c0 g_unk10ca9c0_1;

void Calleecde810(MemMgr10ca9c0*, std::uint32_t*);  // callee at 0xcde810, declared only
void Calleecde6a0(MemMgr10ca9c0*, void*, bool);  // callee at 0xcde6a0, declared only

struct Base10ca9c0
{
    Base10ca9c0();
    virtual ~Base10ca9c0();  // callee at 0x10687d0, declared only
    static void operator delete(void* a_ptr)
    {
        if (g_unk10ca9c0_0 != 2)
        {
            Calleecde810(&g_unk10ca9c0_1, &g_unk10ca9c0_0);
        }
        Calleecde6a0(&g_unk10ca9c0_1, a_ptr, true);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj10ca9c0 : public Base10ca9c0
{
public:
    Obj10ca9c0();
    ~Obj10ca9c0() override {}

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
static_assert(sizeof(Obj10ca9c0) == 0x60, "Obj10ca9c0 size");
