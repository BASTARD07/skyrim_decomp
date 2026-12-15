// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32b9e0 BGSSoundOutput::~BGSSoundOutput
// CI hash: 0x32b9e0 ??_GBGSSoundOutput@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSSoundOutput_32b9e0.h"

// The attenuation and speaker data are owned here.
BGSSoundOutput::~BGSSoundOutput()
{
    delete attenuation;
    attenuation = nullptr;
    delete speakerOutputs;
    speakerOutputs = nullptr;
}
