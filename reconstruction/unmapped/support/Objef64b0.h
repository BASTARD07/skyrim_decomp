// Source exposure: mixed (merged community declarations, symbol names and pinned image listing).
// Code origin: original partition copy and adapted clone logic from merged NiSkinInstance units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objef64b0, Objef64b0::Objef64b0, Partition: GUESS(low) STANDIN; skin clone with the partition records seen in BSDismemberSkinInstance_ef6310.h.
// editorVisible, startNetBoneSet, slot, unk8C, active, clone, count, i, size, source, cloning: GUESS(low)
// BSDismemberSkinInstance::partitions, BSDismemberSkinInstance::numPartitions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in BSDismemberSkinInstance_ef6310.h.
// NiSkinInstance, NiCloningProcess, NiObject, NiAVObject, CopyMembers and BuildBoneWorldTranformArray: via NiSkinInstance_f09600.h, labelled there.
// Adapted bodies: NiSkinInstance::NiSkinInstance follows the inline base in BSDismemberSkinInstance_ef63a0.h.
#pragma once
#include "gamebryo/nimain/NiSkinInstance_f09600.h"

// Start with empty arrays. The counted pointers and the lock initialize themselves.
inline NiSkinInstance::NiSkinInstance() :
    rootParent(nullptr), bones(nullptr), boneWorldTransforms(nullptr), numMatrices(0),
    numRegisters(0), allocatedSize(0), boneMatrices(nullptr), prevBoneMatrices(nullptr),
    skinToWorldWorldToSkinMatrix(nullptr)
{}

struct Objef64b0 : NiSkinInstance
{
    struct Partition
    {
        bool editorVisible;
        bool startNetBoneSet;
        unsigned short slot;

        // Start with an unassigned partition.
        Partition() : editorVisible(false), startNetBoneSet(false), slot(0) {}

        // Allocate partition arrays from the engine heap.
        static void* operator new[](std::size_t size) throw()
        {
            return MemoryManager::Instance().Allocate(size, 0, false);
        }
    };

    Objef64b0(Objef64b0* source, NiCloningProcess& cloning);

    unsigned numPartitions;
    unsigned unk8C;
    Partition* partitions;
    bool active;
};
static_assert(sizeof(Objef64b0::Partition) == 4, "partition size");
static_assert(offsetof(Objef64b0, active) == 0x98, "active flag");
