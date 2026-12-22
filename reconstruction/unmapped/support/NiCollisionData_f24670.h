// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// NiCollisionData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCollisionMemoryManager, InitNiCollisionMemoryManager, ReleaseNiCollisionBlock, FreeNiCollisionBlock, g_niCollisionMemoryManager, g_niCollisionMemoryState, NiCollisionSubObj, NiCollisionOwnedObj, NiCollisionObjectBase, obj38, obj40, obj48, buf60, buf68, unk00, unk08, unk50, unk70, Slot00, Slot01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiCollisionMemoryManager
{
    std::uint8_t unk00[0x08];  // 00
};

extern NiCollisionMemoryManager g_niCollisionMemoryManager;  // external: 0x369a810
extern std::uint32_t            g_niCollisionMemoryState;    // external: 0x369ac98

void InitNiCollisionMemoryManager(NiCollisionMemoryManager* a_mgr, std::uint32_t* a_state);         // external: 0xcde810
void ReleaseNiCollisionBlock(NiCollisionMemoryManager* a_mgr, void* a_block, bool a_aligned);       // external: 0xcde6a0

// noexcept: the target's exception data has a terminate state covering this call.
inline void FreeNiCollisionBlock(void* a_block) noexcept
{
    if (g_niCollisionMemoryState != 2u)
    {
        InitNiCollisionMemoryManager(&g_niCollisionMemoryManager, &g_niCollisionMemoryState);
    }
    ReleaseNiCollisionBlock(&g_niCollisionMemoryManager, a_block, false);
}

class NiCollisionSubObj
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual ~NiCollisionSubObj();  // 10
};

class NiCollisionOwnedObj
{
public:
    virtual ~NiCollisionOwnedObj();  // 00
};

class NiCollisionObjectBase
{
public:
    virtual ~NiCollisionObjectBase();  // external: 0x156af60

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(NiCollisionObjectBase) == 0x38, "NiCollisionObjectBase size");

// Collision data object whose deleting destructor releases two memory-manager buffers and three owned subobjects.
class NiCollisionData : public NiCollisionObjectBase
{
public:
    ~NiCollisionData() override;  // compared: 0xf24670

    NiCollisionSubObj*   obj38;       // 38
    NiCollisionSubObj*   obj40;       // 40
    NiCollisionOwnedObj* obj48;       // 48
    std::uint8_t         unk50[0x10]; // 50
    void*                buf60;       // 60
    void*                buf68;       // 68
    std::uint8_t         unk70[0x08]; // 70
};
static_assert(offsetof(NiCollisionData, obj38) == 0x38, "NiCollisionData::obj38 offset");
static_assert(offsetof(NiCollisionData, obj40) == 0x40, "NiCollisionData::obj40 offset");
static_assert(offsetof(NiCollisionData, obj48) == 0x48, "NiCollisionData::obj48 offset");
static_assert(offsetof(NiCollisionData, buf60) == 0x60, "NiCollisionData::buf60 offset");
static_assert(offsetof(NiCollisionData, buf68) == 0x68, "NiCollisionData::buf68 offset");
static_assert(sizeof(NiCollisionData) == 0x78, "NiCollisionData size");
