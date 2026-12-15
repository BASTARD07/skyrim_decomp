// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef6970 BSDismemberSkinInstance::DrawPartitions
// Adapted bodies: none
#include "BSDismemberSkinInstance_ef6970.h"

// Draws only the partitions marked visible; without partition records it draws them all as the base does.
void BSDismemberSkinInstance::DrawPartitions(NiSkinPartition_DrawContext* a_context)
{
    if (!partitions) {
        NiSkinInstance::Unk_25(a_context);
        return;
    }
    NiSkinPartition*    partition = skinPartition;
    const std::uint32_t count = partition->numPartitions;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (partitions[i].editorVisible) {
            partition->DrawPartition(a_context, i);
        }
    }
}
