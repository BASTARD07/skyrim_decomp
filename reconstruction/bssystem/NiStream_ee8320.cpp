// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names; names from the sibling).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee8320 NiStream::BackgroundLoadBegin
// CI hash: 0xee8320 ?BackgroundLoadBegin@NiStream@@QEAAXXZ
// Adapted bodies: none
#include "NiStream_ee8320.h"

// Starts loading the file on a thread of its own.
void NiStream::BackgroundLoadBegin()
{
    load = 0xFFFFFFFFu;
    if (!unk2F8) {
        unk2F8 = new BackgroundLoadProcedure(this);
    }
    NiStreamBackgroundTask* const thread = NiStreamBackgroundTask::Create(unk2F8, 0xFFFFFFFFu);
    unk2F0 = thread;
    thread->SetAffinity(NiProcessorAffinity(4, 12));
    if (inputFilePath[0]) {
        unk2F0->SetName(inputFilePath);
    }
    unk2F0->SetPriority(unk300);
    unk2F0->Resume();
    unk2D8 = 1;
}
