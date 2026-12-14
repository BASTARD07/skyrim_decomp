// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf9e330 BSPSysHavokUpdateModifier::dtor_deleting
// CI hash: 0xf9e330 ??_GBSPSysHavokUpdateModifier@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSPSysHavokUpdateModifier_f9e330.h"

BSPSysHavokUpdateModifier::~BSPSysHavokUpdateModifier()
{
    if (unk48) {
        delete unk48;
        unk48 = nullptr;
    }
    if (unk50) {
        unk50->DecRefCount();
    }
}
