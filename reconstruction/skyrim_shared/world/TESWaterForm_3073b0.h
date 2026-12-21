// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESWaterForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager3073b0, MemoryManager3073b0::EnsureInit, MemoryManager3073b0::Allocate, CreatedObject3073b0, CreatedObject3073b0::CreatedObject3073b0, CreatedObject3073b0::MakeTemporary1e6260: GUESS(low)
// g_memoryManager3073b0, g_memoryInitState3073b0: GUESS(low)
// CreatedObject3073b0::waterForm, CreatedObject3073b0::flags, TESWaterForm::placeableLODWater: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
// TESObjectACTI: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

class TESWaterForm;

// The game memory manager, set up on first use.
class MemoryManager3073b0
{
public:
    void  EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::uint32_t a_size, void* a_alignment, void* a_alignedBlock);
};

extern MemoryManager3073b0 g_memoryManager3073b0;
extern std::uint32_t      g_memoryInitState3073b0;

// The form object this function creates; the PDB names it TESObjectACTI and gives it 0xC8 bytes.
class CreatedObject3073b0
{
public:
    CreatedObject3073b0();
    void MakeTemporary1e6260();

    // Allocated from the game heap.
    static void* operator new(std::size_t a_bytes)
    {
        if (g_memoryInitState3073b0 != 2) {
            g_memoryManager3073b0.EnsureInit(&g_memoryInitState3073b0);
        }
        return g_memoryManager3073b0.Allocate(static_cast<std::uint32_t>(a_bytes), nullptr, nullptr);
    }

    // 00
    std::uint8_t unknown00[0xB8];
    // B8
    TESWaterForm* waterForm;
    // C0
    std::uint16_t flags;
    std::uint16_t padC2;
    std::uint32_t padC4;
};
static_assert(sizeof(CreatedObject3073b0) == 0xC8, "created object is 0xC8 bytes");
static_assert(offsetof(CreatedObject3073b0, waterForm) == 0xB8, "water form pointer offset");
static_assert(offsetof(CreatedObject3073b0, flags) == 0xC0, "flags offset");

class TESWaterForm : public TESForm
{
public:
    CreatedObject3073b0* Function3073b0();

    // 20
    std::uint8_t unknown20[0x208];
    // 228
    CreatedObject3073b0* placeableLODWater;
    // 230
    std::uint8_t unknown230[0x30];
};
static_assert(sizeof(TESWaterForm) == 0x260, "TESWaterForm size");
