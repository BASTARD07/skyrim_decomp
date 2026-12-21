// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfeb730 NiBSBoneLODController::LinkObject
// Adapted bodies: none
#include "NiBSBoneLODController_feb730.h"

// Links the controller base and resolves each non-null bone group entry from the stream.
void NiBSBoneLODController::LinkObject(NiStream& a_stream)
{
    NiTimeController::LinkObject(a_stream);
    for (std::uint32_t i = 0; i < boneGroupCount; ++i) {
        BoneGroupArray* group = boneGroups[i];
        if (group != nullptr) {
            for (std::uint32_t j = 0; j < group->count; ++j) {
                void* linked = a_stream.ReadLinkID();
                group->SetAt(j, linked);
            }
        }
    }
}
