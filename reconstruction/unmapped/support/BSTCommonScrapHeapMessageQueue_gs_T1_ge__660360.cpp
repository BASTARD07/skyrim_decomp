// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x660360 BSTCommonScrapHeapMessageQueue_gs_T1_ge_::~BSTCommonScrapHeapMessageQueue_gs_T1_ge_
// CI hash: 0x660360 ??1BSTCommonScrapHeapMessageQueue_gs_T1_ge_@@UEAA@XZ
// Adapted bodies: none
#include "BSTCommonScrapHeapMessageQueue_gs_T1_ge__660360.h"

BSTCommonScrapHeapMessageQueue_gs_T1_ge_::~BSTCommonScrapHeapMessageQueue_gs_T1_ge_()
{
    QueueMessage message;
    while (TryPop(message)) {
    }
}
