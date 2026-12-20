// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing; CrashLogger PDB names; through MemoryManager.h, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; allocator form follows BSFadeNode_14e57e0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiNode, NiCloningProcess, CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFlattenedBoneTree, numBones, numPopulatedBones, boneEntries: CRASHLOGGER_PDB(59818@2026.10.24)
// BoneMap, unk138, unk140, unk144, unk148, unk14c, unk150, unk158, unk160, CopyMembers, g_boneMapHasherVTable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

class NiCloningProcess;
struct BoneEntry;

extern void* g_boneMapHasherVTable;

class NiObject
{
public:
    virtual ~NiObject();
};

class NiNode : public NiObject
{
public:
    NiNode(std::uint16_t a_initialCapacity);
    ~NiNode() override;
    std::uint8_t gap008[0x120];
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

struct BoneMap
{
    std::uint64_t unk138;
    std::uint32_t unk140;
    std::uint32_t unk144;
    std::uint32_t unk148;
    std::uint32_t unk14c;
    void* unk150;
    std::uint64_t unk158;
    void* unk160;
};
static_assert(sizeof(BoneMap) == 0x30, "BoneMap size");

class BSFlattenedBoneTree : public NiNode
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSFlattenedBoneTree() :
        NiNode(0)
    {
        numBones = 0;
        numPopulatedBones = 0;
        boneEntries = nullptr;
        boneMap.unk144 = 0;
        boneMap.unk148 = 0;
        boneMap.unk14c = 0;
        boneMap.unk150 = &g_boneMapHasherVTable;
        boneMap.unk160 = nullptr;
    }

    ~BSFlattenedBoneTree() override;

    NiObject* CreateClone(NiCloningProcess& a_cloning);
    void CopyMembers(BSFlattenedBoneTree* a_clone, NiCloningProcess& a_cloning);

    std::uint32_t numBones;
    std::uint32_t numPopulatedBones;
    BoneEntry* boneEntries;
    BoneMap boneMap;
};
static_assert(sizeof(BSFlattenedBoneTree) == 0x168, "BSFlattenedBoneTree size");
