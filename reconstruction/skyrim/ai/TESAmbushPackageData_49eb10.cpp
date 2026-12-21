// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49eb10 TESAmbushPackageData::Function49eb10
// Adapted bodies: none
#include "TESAmbushPackageData_49eb10.h"

void TESAmbushPackageData::Function49eb10(BGSLoadGameBuffer* buffer)
{
    bool hasPayload = false;
    buffer->LoadDataEndian(&hasPayload, 1, 1);
    if (hasPayload)
    {
        payload = new AmbushPayload49eb10();
        payload->Function4a5460(buffer);
    }
}
