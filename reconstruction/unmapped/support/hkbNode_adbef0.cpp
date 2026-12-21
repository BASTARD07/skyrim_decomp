// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xadbef0 hkbNode::getActiveVariables
// Adapted bodies: none
#include "hkbNode_adbef0.h"

void hkbNode::getActiveVariables(void* a_outArray)
{
    ActiveVariableVisitor visitor(a_outArray);
    CollectVariables(&visitor);
    GetLocalVariables(a_outArray);
}
