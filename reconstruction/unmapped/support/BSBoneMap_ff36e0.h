// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSBoneMap, BSBoneMap::CreateClone, NiExtraData, NiExtraData::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// BoneMapHeap, BoneMapName, BoneMapCloningProcess, g_boneMapHeap, g_boneMapHeapState, kBoneMapName, g_boneMapSentinel, Instance, SetUpOnce, Alloc, capacity, freeCount, freeIndex, entries, unk08, unk18, unk38, unk40, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BoneMapCloningProcess;

struct BoneMapName
{
    const char* data;  // 00
};

class BoneMapHeap
{
public:
    static inline BoneMapHeap& Instance();
    void SetUpOnce(std::uint32_t* a_state);
    void* Alloc(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern BoneMapHeap g_boneMapHeap;
extern std::uint32_t g_boneMapHeapState;
extern BoneMapName kBoneMapName;
extern std::uint8_t g_boneMapSentinel;

inline BoneMapHeap& BoneMapHeap::Instance()
{
    if (g_boneMapHeapState != 2u) {
        g_boneMapHeap.SetUpOnce(&g_boneMapHeapState);
    }
    return g_boneMapHeap;
}

class NiExtraData
{
public:
    explicit NiExtraData(const BoneMapName& a_name);
    virtual ~NiExtraData();
    virtual NiExtraData* CreateClone(BoneMapCloningProcess& a_cloning);

    void CopyMembers(NiExtraData* a_dest, BoneMapCloningProcess& a_cloning);

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class BSBoneMap : public NiExtraData
{
public:
    static void* operator new(std::size_t a_size)
    {
        return BoneMapHeap::Instance().Alloc(a_size, 0, false);
    }

    inline BSBoneMap() :
        NiExtraData(kBoneMapName),
        capacity(0),
        freeCount(0),
        freeIndex(0),
        entries(&g_boneMapSentinel),
        unk40(nullptr)
    {}

    NiExtraData* CreateClone(BoneMapCloningProcess& a_cloning) override;  // compared: 0xff36e0

    std::uint8_t unk18[0x0C];  // 18
    std::uint32_t capacity;    // 24
    std::uint32_t freeCount;   // 28
    std::uint32_t freeIndex;   // 2C
    void* entries;             // 30
    std::uint8_t unk38[0x08];  // 38
    void* unk40;               // 40
};
static_assert(offsetof(BSBoneMap, capacity) == 0x24, "BSBoneMap::capacity offset");
static_assert(offsetof(BSBoneMap, entries) == 0x30, "BSBoneMap::entries offset");
static_assert(offsetof(BSBoneMap, unk40) == 0x40, "BSBoneMap::unk40 offset");
static_assert(sizeof(BSBoneMap) == 0x48, "BSBoneMap size");
