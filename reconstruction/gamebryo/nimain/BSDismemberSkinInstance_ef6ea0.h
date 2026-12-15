// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only; the pool release follows NiPSysData_f14ca0.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDismemberSkinInstance, BSDismemberSkinInstance::~BSDismemberSkinInstance, ::numPartitions, ::pad8C, ::partitions, ::unk98, ::pad99, ::pad9A, ::pad9C, BSDismemberSkinInstance::Data, NiSkinInstance, NiSkinInstance::~NiSkinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinInstance::unk08, g_memoryManagerState369ac98, g_memoryManager369a810, EnsurePoolReadycde810, FreeToPoolcde6a0, ReleaseBlockToPool: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern std::uint32_t g_memoryManagerState369ac98;
// The engine memory manager and its once-init state; each unit declares only the members it uses.
class MemoryManager;
extern MemoryManager g_memoryManager369a810;

void EnsurePoolReadycde810(void* pool, std::uint32_t* state);
void FreeToPoolcde6a0(void* pool, void* block, bool aligned);

// Returns a block to the shared pool, setting the pool up on first use.
// noexcept: the target's exception data has a terminate state covering this call
inline void ReleaseBlockToPool(void* block) noexcept
{
    if (g_memoryManagerState369ac98 != 2) {
        EnsurePoolReadycde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
    }
    FreeToPoolcde6a0(&g_memoryManager369a810, block, false);
}

class NiSkinInstance
{
public:
    virtual ~NiSkinInstance();  // out of line

    std::uint8_t unk08[0x80];  // 08
};
static_assert(sizeof(NiSkinInstance) == 0x88, "NiSkinInstance size");

class BSDismemberSkinInstance : public NiSkinInstance
{
public:
    struct Data;

    ~BSDismemberSkinInstance() override;

    std::int32_t numPartitions;  // 88
    std::uint32_t pad8C;         // 8C
    Data* partitions;            // 90
    bool unk98;                  // 98
    std::uint8_t pad99;          // 99
    std::uint16_t pad9A;         // 9A
    std::uint32_t pad9C;         // 9C
};
static_assert(sizeof(BSDismemberSkinInstance) == 0xA0, "BSDismemberSkinInstance size");
