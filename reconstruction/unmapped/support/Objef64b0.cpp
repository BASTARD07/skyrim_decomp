// Source exposure: mixed (merged community declarations, symbol names and pinned image listing).
// Code origin: original partition copy and adapted clone logic from merged NiSkinInstance units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef64b0 Objef64b0::Objef64b0
// Adapted bodies: the constructor uses the lookup and bone copy from NiSkinInstance::PostCopy in gamebryo/nimain/NiSkinInstance_f09600.cpp.
// CI hash: 0xef64b0 ??0Objef64b0@@QEAA@PEAU0@AEAVNiCloningProcess@@@Z
#include "Objef64b0.h"

// Copy the partitions and substitute cloned scene objects for the root and bones when available.
Objef64b0::Objef64b0(Objef64b0* source, NiCloningProcess& cloning)
{
    source->CopyMembers(this, cloning);
    numPartitions = source->numPartitions;
    if (source->numPartitions) {
        partitions = new Partition[source->numPartitions];
        for (unsigned i = 0; i < source->numPartitions; ++i) {
            partitions[i].editorVisible = source->partitions[i].editorVisible;
            partitions[i].startNetBoneSet = source->partitions[i].startNetBoneSet;
            partitions[i].slot = source->partitions[i].slot;
        }
    } else {
        partitions = nullptr;
    }
    active = source->active;

    NiObject* clone;
    rootParent = static_cast<NiAVObject*>(
        cloning.GetClone(source->rootParent, clone) ? clone : source->rootParent);
    const unsigned count = source->skinData->bones;
    bones = static_cast<NiAVObject**>(NiMalloc(static_cast<std::size_t>(count) * sizeof(NiAVObject*)));
    for (unsigned i = 0; i < count; ++i) {
        bones[i] = static_cast<NiAVObject*>(
            cloning.GetClone(source->bones[i], clone) ? clone : source->bones[i]);
    }
    BuildBoneWorldTranformArray();
}
