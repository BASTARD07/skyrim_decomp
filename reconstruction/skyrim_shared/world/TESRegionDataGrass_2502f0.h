// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: CC0-1.0
// MemoryManager, Instance, UpdateInitState, Allocate, storage: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// TESRegionDataGrass, TESRegionDataGrass::ConstructSelf, TESRegionDataGrass::TESRegionDataGrass: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegionData, pObjects, unk08: GUESS(low); the layout follows the sibling unit TESRegionDataGrass_2500f0
// TESRegionGrassObjectList, Unk_05: GUESS(low); the call target 0x253ce0 is named by the PDB map under another class
#pragma once

#include <cstdint>
#include <cstddef>

class MemoryManager
{
public:
    static MemoryManager& Instance();
    static void UpdateInitState(void* storage, unsigned int* fence);
    void* Allocate(unsigned long long uiSize, int alignment, bool aligned);

    unsigned char storage[1160];
};

inline MemoryManager& MemoryManager::Instance()
{
    static char storageBytes[sizeof(MemoryManager)];
    static unsigned int initState = 0;
    if (initState != 2u) {
        UpdateInitState(storageBytes, &initState);
    }
    return *reinterpret_cast<MemoryManager*>(storageBytes);
}

inline void* operator new(unsigned long long uiSize)
{
    return MemoryManager::Instance().Allocate(uiSize, 0, false);
}

class TESRegionGrassObjectList
{
public:
    virtual ~TESRegionGrassObjectList();

    TESRegionGrassObjectList* Unk_05(std::uint32_t a_arg);  // 0x253ce0
};

class TESRegionData
{
public:
    virtual ~TESRegionData();
    TESRegionData(const TESRegionData& a_other);

    std::uint8_t unk08[8];
};

class TESRegionDataGrass : public TESRegionData
{
public:
    TESRegionDataGrass(const TESRegionDataGrass& a_other)
        : TESRegionData(a_other)
        , pObjects(a_other.pObjects->Unk_05(0))
    {
    }
    ~TESRegionDataGrass() override;

    TESRegionDataGrass* ConstructSelf();

    TESRegionGrassObjectList* pObjects;  // 10
};
static_assert(sizeof(TESRegionDataGrass) == 0x18, "TESRegionDataGrass size");
static_assert(offsetof(TESRegionDataGrass, pObjects) == 0x10, "pObjects offset");
