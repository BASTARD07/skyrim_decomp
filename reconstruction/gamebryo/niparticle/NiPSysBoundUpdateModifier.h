// Source exposure: mixed (the pinned image listing and local layout guesses).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysBoundUpdateModifier, NiPSysBoundUpdateModifier::Functionfa8520: GUESS(low)
// NiPSysBoundUpdateModifier::~NiPSysBoundUpdateModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier, NiPSysModifier::~NiPSysModifier, MemoryManagerEnsure, MemoryManagerDeallocate, MemoryManagerFree, g_memoryManager, g_memoryManagerState, unk38: GUESS(low)
// Functionfa11c0: GUESS(low); declared only, takes the modifier and the new target
// unk00, m_boundTarget, BoundTargetLayout::flag: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct BoundTargetLayout
{
    std::uint8_t unknown[0x191];
    std::uint8_t flag;
};

class NiPSysModifier
{
public:
    virtual ~NiPSysModifier();
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(NiPSysModifier) == 0x20, "NiPSysModifier stand-in size");

class NiPSysBoundUpdateModifier : public NiPSysModifier
{
public:
    ~NiPSysBoundUpdateModifier() override;
    void Functionfa8520(std::uint8_t* a_target);  // compared: 0xfa8520
private:
    BoundTargetLayout* m_boundTarget;
    std::uint8_t unk28[0x10];
    void* unk38;
};

struct MemoryManager
{
    std::uint8_t unk00[1];
};
extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;
void MemoryManagerEnsure(MemoryManager* a_manager, std::uint32_t* a_state);
void MemoryManagerDeallocate(MemoryManager* a_manager, void* a_ptr, bool a_flag);

// noexcept: the target's exception data has one terminate state covering these calls
inline void MemoryManagerFree(void* a_ptr) noexcept
{
    if (g_memoryManagerState != 2) {
        MemoryManagerEnsure(&g_memoryManager, &g_memoryManagerState);
    }
    MemoryManagerDeallocate(&g_memoryManager, a_ptr, false);
}
