// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6109e0 NameList_6109e0::AddMissingToList
// 0x610af0 NameList_6109e0::AddMissing
// CI hash: 0x6109e0 ?AddMissingToList@NameList_6109e0@@SAXAEBV?$BSTArrayRange@PEBD@@@Z
// CI hash: 0x610af0 ?AddMissing@NameList_6109e0@@QEAAXAEBV?$BSTArrayRange@PEBD@@@Z
// Adapted bodies: none
#include "NameList_6109e0.h"

void NameList_6109e0::AddMissing(const BSTArrayRange<const char*>& a_names)
{
    constexpr float kSecondsPerMillisecond = 0.001f;
    // How long the text stays after its duration, in seconds.
    constexpr float kExtraTime = 5.0f;

    // literal: OBSERVED; empty string
    const BSFixedString129b610 shown(text.data ? text.data : "");
    for (const char* const& name : a_names) {
        if (!IsKnown(name)) {
            Add(name);
        }
    }
    if (text.length) {
        timer = duration * kSecondsPerMillisecond + kExtraTime;
    }
}

void NameList_6109e0::AddMissingToList(const BSTArrayRange<const char*>& a_names)
{
    g_nameList3220e70->AddMissing(a_names);
}
