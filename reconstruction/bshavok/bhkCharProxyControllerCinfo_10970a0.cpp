// Source exposure: mixed (through the included headers, the sources named there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10970a0 bhkCharProxyControllerCinfo::bhkCharProxyControllerCinfo
// CI hash: 0x10970a0 ??0bhkCharProxyControllerCinfo@@QEAA@XZ
// Adapted bodies: none
#include "bhkCharProxyControllerCinfo_10970a0.h"

// Starts with the usual values of both parts, then sets the proxy up to stand still at the origin with friction one.
// NOTE: original quirk: all of these proxy settings already have the same values from their own constructor.
bhkCharProxyControllerCinfo::bhkCharProxyControllerCinfo() :
    bhkCharacterControllerCinfo(true, false)
{
    proxy.unk68 = 4;
    proxy.unk6C = 10.0f;
    proxy.unk10 = g_zeroVector19ba670;
    proxy.unk20 = g_zeroVector19ba670;
    proxy.shapePhantom = nullptr;
    proxy.unk30 = 1.0f;
    proxy.unk34 = 0.0f;
    proxy.unk50 = 0.0f;
    proxy.unk54 = 0.0f;
}
