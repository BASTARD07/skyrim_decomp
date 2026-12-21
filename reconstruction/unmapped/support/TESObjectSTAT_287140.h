// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// TESObjectSTAT, TESObjectSTAT::Create, TESBoundObject, TESModelTextureSwap: CRASHLOGGER_PDB(59818@2026.10.24)
// StaticMemoryManager, g_staticMemManager, g_staticMemManagerInit, Init, AllocBlock, GetSingleton, Slot00, unk08, formType, unk1B, maxAngle, unk6C, directionalMaterial, flags, extraBytes, unk7C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_staticMemManagerInit;

struct StaticMemoryManager
{
    void Init(std::uint32_t* a_initFlag);
    void* AllocBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    static StaticMemoryManager* GetSingleton()
    {
        if (g_staticMemManagerInit != 2) {
            g_staticMemManager.Init(&g_staticMemManagerInit);
        }
        return &g_staticMemManager;
    }

    static StaticMemoryManager g_staticMemManager;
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

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
public:
    static void* operator new(std::size_t a_size)
    {
        return StaticMemoryManager::GetSingleton()->AllocBlock(a_size, 0, false);
    }

    TESObjectSTAT()
        : maxAngle(90.0f)
        , directionalMaterial(nullptr)
        , flags(0)
        , extraBytes()
    {
        formType = 0x22;
    }

    TESObjectSTAT* Create();  // compared: 0x287140

    float maxAngle;             // 0x68
    std::uint32_t unk6C;        // 0x6C
    void* directionalMaterial;  // 0x70
    std::uint8_t flags;         // 0x78
    std::uint8_t extraBytes[3]; // 0x79
    std::uint32_t unk7C;        // 0x7C
};
static_assert(offsetof(TESObjectSTAT, maxAngle) == 0x68, "maxAngle offset");
static_assert(offsetof(TESObjectSTAT, directionalMaterial) == 0x70, "directionalMaterial offset");
static_assert(offsetof(TESObjectSTAT, flags) == 0x78, "flags offset");
static_assert(sizeof(TESObjectSTAT) == 0x80, "TESObjectSTAT size");
