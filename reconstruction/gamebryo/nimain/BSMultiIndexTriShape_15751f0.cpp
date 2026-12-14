// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15751f0 BSMultiIndexTriShape::~BSMultiIndexTriShape
// CI hash: 0x15751f0 ??1BSMultiIndexTriShape@@UEAA@XZ
// Adapted bodies: none
#include "BSMultiIndexTriShape_15751f0.h"

BSMultiIndexTriShape::~BSMultiIndexTriShape()
{
    if (altIndexBuffer) {
        g_resourceRegistry3331f40.Remove(altIndexBuffer);
        altIndexBuffer = nullptr;
    }
}
