// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef64b0 BSDismemberSkinInstance_ef64b0::BSDismemberSkinInstance_ef64b0
// Adapted bodies: none
#include "FreeFunction_ef64b0.h"

// Copies a dismember skin instance for a clone: the base members, the partition records, then the root parent and bones as
// mapped by the cloning process.
BSDismemberSkinInstance_ef64b0::BSDismemberSkinInstance_ef64b0(BSDismemberSkinInstance_ef64b0& a_source, NiCloningProcess& a_cloning)
{
    a_source.CopyMembers(this, a_cloning);

    numPartitions = a_source.numPartitions;
    if (a_source.numPartitions) {
        partitions = new SkinPartitionRecord_ef64b0[a_source.numPartitions];
        for (std::uint32_t i = 0; i < a_source.numPartitions; ++i) {
            partitions[i].flags = a_source.partitions[i].flags;
            partitions[i].slot = a_source.partitions[i].slot;
            partitions[i].part = a_source.partitions[i].part;
        }
    } else {
        partitions = nullptr;
    }
    unk98 = a_source.unk98;

    NiObject* clone;
    rootParent = static_cast<NiAVObject*>(a_cloning.GetClone(a_source.rootParent, clone) ? clone : a_source.rootParent);

    const std::uint32_t count = a_source.skinData->bones;
    bones = static_cast<NiAVObject**>(NiMalloc(static_cast<std::size_t>(count) * sizeof(NiAVObject*)));
    for (std::uint32_t i = 0; i < count; ++i) {
        bones[i] = static_cast<NiAVObject*>(a_cloning.GetClone(a_source.bones[i], clone) ? clone : a_source.bones[i]);
    }

    BuildBoneWorldTranformArray();
}
