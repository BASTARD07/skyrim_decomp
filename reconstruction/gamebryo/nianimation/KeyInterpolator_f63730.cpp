// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf63730 KeyInterpolator_f63730::KeyInterpolator_f63730
// Adapted bodies: none
#include "KeyInterpolator_f63730.h"

#include <cfloat>
#include <intrin.h>

KeyInterpolator_f63730::KeyInterpolator_f63730(KeyData_f63730* dataValue) :
    NiInterpolator()
{
    transformValue.translate.x = g_unsetTranslate20cf250.x;
    transformValue.translate.y = g_unsetTranslate20cf250.y;
    transformValue.translate.z = g_unsetTranslate20cf250.z;
    transformValue.rotate = g_identityRotation331dde8;
    transformValue.scale = g_unsetScale1a53380;
    transformData = dataValue;
    if (transformData) {
        // Increment the new reference count atomically.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&transformData->refCount));
    }
    transformValue.translate.x = -FLT_MAX;
    unk40 = 0;
    unk44 = 0;
    unk46 = 0;
    transformValue.rotate.x = -FLT_MAX;
    transformValue.scale = -FLT_MAX;
}
