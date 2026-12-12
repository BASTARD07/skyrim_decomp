// Source exposure: mixed (the pinned image listing; through TESAmbushPackageData_49eab0.h, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x49eab0 (skyrim/ai/TESAmbushPackageData_49eab0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x4a07d0 Owner4a07d0::Function4a07d0
// CI hash: 0x4a07d0 ?Function4a07d0@Owner4a07d0@@QEAAXPEAVSaveBuffer49eab0@@@Z
#include "Owner4a07d0.h"

// guess: a near twin of matched code; its role here is not established.
void Owner4a07d0::Function4a07d0(SaveBuffer49eab0* buffer)
{
    bool hasPayload = payload != nullptr;
    buffer->Function639f00(&hasPayload, 1, 1, 0);
    if (hasPayload) {
        payload->Function4a5300(buffer);
    }
}
