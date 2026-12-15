// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the pool release follows NiPSysData_f14ca0.h in this repository
// SPDX-License-Identifier: CC0-1.0
// BSSegmentedTriShape, BSSegmentedTriShape::~BSSegmentedTriShape, BSSegmentedTriShape::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// DtorBaseLeaff183c0 (base class, destructor in its own unit), DtorBaseLeaff183c0::unk08: GUESS(low) STANDIN
// BSSegmentedTriShape::segments, BSSegmentedTriShape::unk140: GUESS(low); the block the destructor returns to the pool
// g_memoryManagerState369ac98, g_memoryManager369a810, EnsurePoolReadycde810, FreeToPoolcde6a0, ReleaseBlockToPool: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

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

class DtorBaseLeaff183c0
{
public:
    virtual ~DtorBaseLeaff183c0();  // out of line

    std::uint8_t unk08[0x130];  // 08
};
static_assert(sizeof(DtorBaseLeaff183c0) == 0x138, "base size");

class BSSegmentedTriShape : public DtorBaseLeaff183c0
{
public:
    BSSegmentedTriShape();
    ~BSSegmentedTriShape() override;

    void* segments;            // 138
    std::uint8_t unk140[0x10];  // 140
};
static_assert(offsetof(BSSegmentedTriShape, segments) == 0x138, "segments offset");
static_assert(sizeof(BSSegmentedTriShape) == 0x150, "BSSegmentedTriShape size");
