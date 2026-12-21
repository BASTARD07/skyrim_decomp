// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BGSAddonNode, BGSAddonNode::Create, TESBoundObject, TESModelTextureSwap: CRASHLOGGER_PDB(59818@2026.10.24)
// AddonMemoryManager, g_addonMemManager, g_addonMemManagerInit, Init, AllocBlock, GetSingleton, Slot00, unk08, formType, unk1B, nodeIndex, unk6C, soundForm, nodeData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_addonMemManagerInit;

struct AddonMemoryManager
{
    void Init(std::uint32_t* a_initFlag);
    void* AllocBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    static AddonMemoryManager* GetSingleton()
    {
        if (g_addonMemManagerInit != 2) {
            g_addonMemManager.Init(&g_addonMemManagerInit);
        }
        return &g_addonMemManager;
    }

    static AddonMemoryManager g_addonMemManager;
};

class TESBoundObject
{
public:
    TESBoundObject();
    virtual ~TESBoundObject();

    std::uint8_t unk08[0x12];  // 0x08
    std::uint8_t formType;     // 0x1A
    std::uint8_t unk1B[0x15];  // 0x1B
};
static_assert(offsetof(TESBoundObject, formType) == 0x1A, "formType offset");
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESModelTextureSwap
{
public:
    TESModelTextureSwap();
    virtual void Slot00();

    std::uint8_t unk08[0x30];  // 0x08
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BGSAddonNode : public TESBoundObject, public TESModelTextureSwap
{
public:
    static void* operator new(std::size_t a_size)
    {
        return AddonMemoryManager::GetSingleton()->AllocBlock(a_size, 0, false);
    }

    BGSAddonNode()
        : nodeIndex(0xFFFFFFFF)
        , nodeData(0)
    {
        formType = 0x5E;
        soundForm = 0;
    }

    BGSAddonNode* Create();  // compared: 0x25b540

    std::uint32_t nodeIndex;  // 0x68
    std::uint32_t unk6C;      // 0x6C
    std::uint64_t soundForm;  // 0x70
    std::uint64_t nodeData;   // 0x78
};
static_assert(offsetof(BGSAddonNode, nodeIndex) == 0x68, "nodeIndex offset");
static_assert(offsetof(BGSAddonNode, soundForm) == 0x70, "soundForm offset");
static_assert(offsetof(BGSAddonNode, nodeData) == 0x78, "nodeData offset");
static_assert(sizeof(BGSAddonNode) == 0x80, "BGSAddonNode size");
