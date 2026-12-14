// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemMgr10abf90, MemMgr10abf90::unk00, g_unk10abf90_0, g_unk10abf90_1, Calleecde810, Calleecde6a0, Obj10abf90, Obj10abf90::Obj10abf90, Obj10abf90::~Obj10abf90, Obj10abf90::unk08, Obj10abf90::unk10, Obj10abf90::unk18, Obj10abf90::unk20, Obj10abf90::unk28, Obj10abf90::unk30, Obj10abf90::unk38, Obj10abf90::unk40, Obj10abf90::unk48, Obj10abf90::unk50, Obj10abf90::unk58, Obj10abf90::unk60, Obj10abf90::unk68, Obj10abf90::unk70, Obj10abf90::unk78, Obj10abf90::unk80, Obj10abf90::unk88, Obj10abf90::unk90, Obj10abf90::unk98, Obj10abf90::unkA0, Obj10abf90::unkA8, Obj10abf90::unkB0, Obj10abf90::unkB8, Obj10abf90::unkC0, Obj10abf90::unkC8, Obj10abf90::unkD0, Obj10abf90::unkD8, Obj10abf90::unkE0, Obj10abf90::unkE8, Obj10abf90::unkF0, Obj10abf90::unkF8, Base10abf90, Base10abf90::Base10abf90, Base10abf90::~Base10abf90: GUESS(low) STANDIN; placeholder layout for the 0x100-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr10abf90
{
    std::uint64_t unk00;  // 00
};

extern std::uint32_t g_unk10abf90_0;
extern MemMgr10abf90 g_unk10abf90_1;

void Calleecde810(MemMgr10abf90*, std::uint32_t*);  // callee at 0xcde810, declared only
void Calleecde6a0(MemMgr10abf90*, void*, bool);  // callee at 0xcde6a0, declared only

struct Base10abf90
{
    Base10abf90();
    virtual ~Base10abf90();  // callee at 0x10a7d20, declared only
    static void operator delete(void* a_ptr)
    {
        if (g_unk10abf90_0 != 2)
        {
            Calleecde810(&g_unk10abf90_1, &g_unk10abf90_0);
        }
        Calleecde6a0(&g_unk10abf90_1, a_ptr, true);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj10abf90 : public Base10abf90
{
public:
    Obj10abf90();
    ~Obj10abf90() override = default;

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
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
};
static_assert(sizeof(Obj10abf90) == 0x100, "Obj10abf90 size");
