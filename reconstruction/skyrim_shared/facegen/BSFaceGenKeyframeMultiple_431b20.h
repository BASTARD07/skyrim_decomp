// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/facegen/BSFaceGenKeyframe.h for BSFaceGenKeyframe.
// BSFaceGenKeyframeMultiple, BSFaceGenKeyframeMultiple::Func5_1403D1500, BSFaceGenKeyframeMultiple::~BSFaceGenKeyframeMultiple, BSFaceGenKeyframeMultiple::Unk_01, BSFaceGenKeyframeMultiple::Unk_02, BSFaceGenKeyframeMultiple::Unk_03, BSFaceGenKeyframeMultiple::Unk_04, BSFaceGenKeyframeMultiple::Unk_05, BSFaceGenKeyframeMultiple::Unk_06, BSFaceGenKeyframeMultiple::Unk_07, BSFaceGenKeyframeMultiple::Unk_08, BSFaceGenKeyframeMultiple::Unk_09, BSFaceGenKeyframeMultiple::Unk_0A, BSFaceGenKeyframeMultiple::Unk_0B, BSFaceGenKeyframeMultiple::Unk_0C, BSFaceGenKeyframeMultiple::Unk_0E, BSFaceGenKeyframeMultiple::Unk_0F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenKeyframeMultiple::Func5_1403D1500: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown10, MemoryManager, MemoryManager::Allocate, InitMemoryManager, g_memoryManager, g_memoryManagerGuard, ScopedCtx_147420, g_tlsMemCtx, FaceGenKeyframeSlot, FaceGenKeyframeSlot::FaceGenKeyframeSlot: GUESS(low); the allocator object at 0x369a810, its once-init guard at 0x369ac98 and the per-thread tag are read from the listing.
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/facegen/BSFaceGenKeyframe.h"
#include "leaves/ScopedCtx_147420.h"

class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);  // callee at 0xcde250, not compared here
};
extern MemoryManager g_memoryManager;
extern std::int32_t g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);  // callee at 0xcde810, not compared here

class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframeMultiple() ;  // 00
    virtual void Unk_01(void) ;  // 01
    virtual void Unk_02(void) ;  // 02
    virtual void Unk_03(void) ;  // 03
    virtual void Unk_04(void) ;  // 04
    virtual void Unk_05(void) ;  // 05
    virtual void Unk_06(void) ;  // 06
    virtual void Unk_07(void) ;  // 07
    virtual void Unk_08(void) ;  // 08
    virtual void Unk_09(void) ;  // 09
    virtual void Unk_0A(void) ;  // 0A
    virtual void Unk_0B(void) ;  // 0B
    virtual void Unk_0C(void) ;  // 0C
    virtual void Unk_0E(void);  // 0E
    virtual void Unk_0F(void);  // 0F
    void Func5_1403D1500();  // compared: 0x431b20

    std::uint8_t unknown10[0x10];  // 10
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");

class FaceGenKeyframeSlot
{
public:
    FaceGenKeyframeSlot(BSFaceGenKeyframeMultiple* a_owner);  // callee at 0x431230, not compared here

    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryManagerGuard != 2)
        {
            InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(FaceGenKeyframeSlot) == 0x20, "FaceGenKeyframeSlot size");
