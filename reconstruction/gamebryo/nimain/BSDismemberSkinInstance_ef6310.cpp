// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef6310 BSDismemberSkinInstance::IsEqual
// Adapted bodies: none
#include "BSDismemberSkinInstance_ef6310.h"

// Returns whether the base members, the partition count and every partition record equal those of a_object.
bool BSDismemberSkinInstance::IsEqual(NiObject* a_object)
{
    if (!NiSkinInstance::IsEqual(a_object)) {
        return false;
    }
    BSDismemberSkinInstance* other = reinterpret_cast<BSDismemberSkinInstance*>(a_object);
    if (numPartitions != other->numPartitions) {
        return false;
    }
    for (std::uint32_t i = 0; i < numPartitions; ++i) {
        if (partitions[i].editorVisible != other->partitions[i].editorVisible ||
            partitions[i].startNetBoneSet != other->partitions[i].startNetBoneSet ||
            partitions[i].slot != other->partitions[i].slot) {
            return false;
        }
    }
    return true;
}
