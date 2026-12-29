// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd91cf0 Ownerd91cf0::Functiond91cf0
// Adapted bodies: none.
#include "Ownerd91cf0.h"

// The object that the weak pointer stands for, or null. Once the object is gone, the pointer gives up its proxy.
GRefCountNTSImpl* Ownerd91cf0::Functiond91cf0()
{
    GRefCountNTSImpl* result = nullptr;
    if (weak) {
        GRefCountNTSImpl* const object = weak->object;
        if (object) {
            // One reference for the resolved pointer and one for its copy; both end before the return.
            object->AddRef();
            object->AddRef();
            object->Release();
            object->Release();
            result = object;
        } else {
            weak->Release();
            weak = nullptr;
        }
    }
    return result;
}
