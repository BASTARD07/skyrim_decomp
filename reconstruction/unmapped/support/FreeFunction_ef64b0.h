// Source exposure: mixed (community declarations; sibling symbol map; the pinned image listing; included shared headers).
// Code origin: original reconstruction from the pinned image listing; types and offsets follow the included skin instance header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDismemberSkinInstance, NiSkinInstance, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); type names only
// CopyMembers, BuildBoneWorldTranformArray, NiMalloc: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb)
// SkinInstanceBase_ef64b0, SkinPartitionRecord_ef64b0, BSDismemberSkinInstance_ef64b0, numPartitions, unk8C, partitions, unk98, flags, slot, part: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiSkinInstance_f09600.h"

// The engine allocator the bone table comes from.
void* NiMalloc(std::size_t a_bytes);

// One partition record of a dismember skin instance.
struct SkinPartitionRecord_ef64b0
{
    // The engine heap; the allocation is tested before the records are constructed.
    static void* operator new[](std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    SkinPartitionRecord_ef64b0() : flags(0), slot(0), part(0) {}

    std::uint8_t  flags;  // 00
    std::uint8_t  slot;   // 01
    std::uint16_t part;   // 02
};
static_assert(sizeof(SkinPartitionRecord_ef64b0) == 0x4, "SkinPartitionRecord_ef64b0 size");

// The skin instance base with its constructor in the open: the one the compared constructor inlines.
class SkinInstanceBase_ef64b0 : public NiObject
{
public:
    SkinInstanceBase_ef64b0() :
        rootParent(nullptr),
        bones(nullptr),
        boneWorldTransforms(nullptr),
        numMatrices(0),
        numRegisters(0),
        allocatedSize(0),
        boneMatrices(nullptr),
        prevBoneMatrices(nullptr),
        skinToWorldWorldToSkinMatrix(nullptr)
    {
    }

    void CopyMembers(SkinInstanceBase_ef64b0* a_dest, NiCloningProcess& a_cloning);
    void BuildBoneWorldTranformArray();

    NiPointer<NiSkinData>      skinData;                      // 10
    NiPointer<NiSkinPartition> skinPartition;                 // 18
    NiAVObject*                rootParent;                    // 20
    NiAVObject**               bones;                         // 28
    const NiTransform**        boneWorldTransforms;           // 30
    std::uint32_t              frameID{ 0xFFFFFFFF };         // 38
    std::uint32_t              numMatrices;                   // 3C
    std::uint32_t              numRegisters;                  // 40
    std::uint32_t              allocatedSize;                 // 44
    void*                      boneMatrices;                  // 48
    void*                      prevBoneMatrices;              // 50
    void*                      skinToWorldWorldToSkinMatrix;  // 58
    SkinInstanceLock           lock;                          // 60
};
static_assert(sizeof(SkinInstanceBase_ef64b0) == 0x88, "SkinInstanceBase_ef64b0 size");

class BSDismemberSkinInstance_ef64b0 : public SkinInstanceBase_ef64b0
{
public:
    BSDismemberSkinInstance_ef64b0(BSDismemberSkinInstance_ef64b0& a_source, NiCloningProcess& a_cloning);

    std::uint32_t                numPartitions;  // 88
    std::uint32_t                unk8C;          // 8C
    SkinPartitionRecord_ef64b0*  partitions;     // 90
    bool                         unk98;          // 98
};
static_assert(sizeof(BSDismemberSkinInstance_ef64b0) == 0xA0, "BSDismemberSkinInstance_ef64b0 size");
