// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3efda0 TESTopic::Function3efda0
// Adapted bodies: none
#include "TESTopic_3efda0.h"

// True when both topics resolve to the same owner form id. Before a form is
// initialized its owner is still a file-local form id, resolved against the
// form's file first.
bool TESTopic::Function3efda0(TESTopic* otherTopic)
{
    FormID id;
    if (TestBit(formFlags, kInitializedBit)) {
        id = ownerForm ? ownerForm->formID : 0;
    } else {
        id = ownerID;
        AddCompileIndex(id, GetFile(-1));
    }

    FormID otherId;
    if (TestBit(otherTopic->formFlags, kInitializedBit)) {
        otherId = otherTopic->ownerForm ? otherTopic->ownerForm->formID : 0;
    } else {
        otherId = otherTopic->ownerID;
        AddCompileIndex(otherId, otherTopic->GetFile(-1));
    }

    return id == otherId;
}
