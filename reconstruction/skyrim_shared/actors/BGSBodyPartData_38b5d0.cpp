// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x38b5d0 BGSBodyPartData::InitItemImpl
#include "BGSBodyPartData_38b5d0.h"

void BGSBodyPartData::InitItemImpl()
{
    const std::uint8_t initialized = static_cast<std::uint8_t>((formFlags >> 3) & 1);
    if (initialized != 0) {
        return;
    }

    for (std::size_t i = 0; i < 6; ++i) {
        if (parts[i]) {
            parts[i]->Initialize(this);
        }
    }

    FormID id = ragdollID;
    if (id) {
        AddCompileIndex(id, GetFile());
        ragdoll = dynamic_cast<BGSRagdoll*>(LookupByID(id));
    }

    SetInitialized(this, true);
}
