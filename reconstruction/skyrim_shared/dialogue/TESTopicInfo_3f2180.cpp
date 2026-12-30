// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations through the merged TESTopicInfo model and prompt table).
// Code origin: original reconstruction from the pinned image listing, using the merged TESTopicInfo model and prompt table in unmapped/support/TESTopicInfo_3f11f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f2180 TESTopicInfo::InitializeData
// CI hash: 0x3f2180 ?InitializeData@TESTopicInfo@@UEAAXXZ
#include "TESTopicInfo_3f2180.h"

#include <cstring>

// Resets the loaded data of an info and drops what the shared tables still hold for it.
void TESTopicInfo::InitializeData()
{
    std::memset(&data, 0, sizeof(data));
    fileOffset = 0;
    infoIndex = 0xFFFF;
    saidOnce = false;
    favorLevel = 0;
    parentTopic = nullptr;
    dataInfo = nullptr;
    formType = static_cast<FormType>(0x4C);
    SetPrompt(nullptr);
    Function3f5a10(nullptr);
    Function3f5b80(nullptr);
}
