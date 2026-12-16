// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c7260 BGSStoryManagerNodeBase::`scalar deleting destructor'
// CI hash: 0x1c7260 ??_GBGSStoryManagerNodeBase@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSStoryManagerNodeBase_1c7260.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
BGSStoryManagerNodeBase::BGSStoryManagerNodeBase()
{
}

// In a file of its own: beside the body of ClearData in BGSStoryManagerNodeBase.cpp the compiler puts that
// body into the destructor, and the target calls it. The node leaves its parent in ClearData, before the
// conditions and the form are destroyed.
BGSStoryManagerNodeBase::~BGSStoryManagerNodeBase()
{
    ClearData();
}
