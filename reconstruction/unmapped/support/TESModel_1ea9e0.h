// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TESModel, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// TESModelBaseComponent, TESModelTextureEntry, TESModelAddonEntry, TESModelMemManager, TESModelAllocTagGuard, InitTESModelMemMgr, FreeTESModelMem, g_tesModelMemMgr, g_tesModelMemMgrState, g_tesModelTlsMemTag, model08, textures10, addons18, numTextures20, unk22: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESModelMemManager;

extern TESModelMemManager            g_tesModelMemMgr;       // 0x369a810
extern std::uint32_t                 g_tesModelMemMgrState;  // 0x369ac98
extern __declspec(thread) std::uint32_t g_tesModelTlsMemTag;  // tls:0x768

void InitTESModelMemMgr(TESModelMemManager* a_mgr, std::uint32_t* a_state);               // 0xcde810
void FreeTESModelMem(TESModelMemManager* a_mgr, void* a_ptr, bool a_aligned);             // 0xcde6a0

struct TESModelAllocTagGuard
{
    explicit TESModelAllocTagGuard(std::uint32_t a_tag)
        : prevTag(g_tesModelTlsMemTag)
    {
        g_tesModelTlsMemTag = a_tag;
    }

    ~TESModelAllocTagGuard()
    {
        g_tesModelTlsMemTag = prevTag;
    }

    std::uint32_t prevTag;  // 00
};

class BSFixedString
{
public:
    ~BSFixedString();  // 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

struct TESModelTextureEntry
{
    ~TESModelTextureEntry();  // 0x1ec230

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(TESModelTextureEntry) == 0x08, "TESModelTextureEntry size");

struct TESModelAddonEntry
{
    static void operator delete[](void* a_ptr)
    {
        if (g_tesModelMemMgrState != 2u) {
            InitTESModelMemMgr(&g_tesModelMemMgr, &g_tesModelMemMgrState);
        }
        FreeTESModelMem(&g_tesModelMemMgr, a_ptr, false);
    }

    std::uint32_t value;  // 00
};

class TESModelBaseComponent
{
public:
    virtual ~TESModelBaseComponent() {}  // 0x17df548
};
static_assert(sizeof(TESModelBaseComponent) == 0x08, "TESModelBaseComponent size");

class TESModel : public TESModelBaseComponent
{
public:
    ~TESModel() override;  // compared: 0x1ea9e0

    BSFixedString         model08;        // 08
    TESModelTextureEntry* textures10;     // 10
    TESModelAddonEntry*   addons18;       // 18
    std::uint16_t         numTextures20;  // 20
    bool                  unk22;          // 22
};
static_assert(offsetof(TESModel, model08) == 0x08, "model08 offset");
static_assert(offsetof(TESModel, textures10) == 0x10, "textures10 offset");
static_assert(offsetof(TESModel, addons18) == 0x18, "addons18 offset");
static_assert(offsetof(TESModel, numTextures20) == 0x20, "numTextures20 offset");
static_assert(offsetof(TESModel, unk22) == 0x22, "unk22 offset");
