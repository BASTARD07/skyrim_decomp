// Source exposure: mixed (the pinned image listing; through TESAmbushPackageData_49eab0.h, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x49eab0 (skyrim/ai/TESAmbushPackageData_49eab0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AmbushPayload49eab0, SaveBuffer49eab0: GUESS(low)
// Function4a07d0, Owner4a07d0: GUESS(low) STANDIN
// TESPackageData: GUESS(low) STANDIN
#pragma once
#include "TESAmbushPackageData_49eab0.h"

class Owner4a07d0 : public TESPackageData
{
public:
    // Writes a presence flag, then the payload when there is one.
    void Function4a07d0(SaveBuffer49eab0* buffer);

    // 0x08
    AmbushPayload49eab0* payload;
};
