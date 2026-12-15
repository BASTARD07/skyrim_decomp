// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf9dc20 BSPSysHavokUpdateModifier::Functionf9dc20
// CI hash: 0xf9dc20 ??1BSPSysHavokUpdateModifier@@UEAA@XZ
// Adapted bodies: none
#include "BSPSysHavokUpdateModifier_f9dc20.h"

BSPSysHavokUpdateModifier::~BSPSysHavokUpdateModifier()
{
    if (unk48) {
        delete unk48;
        unk48 = nullptr;
    }
}
