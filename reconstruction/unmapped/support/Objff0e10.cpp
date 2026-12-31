// Source exposure: mixed (pinned image and project headers with community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image.
// 0xff0e10 Objff0e10::Select
// Adapted bodies: none
// CI hash: 0xff0e10 ?Select@Objff0e10@@SAAEBVBSFixedString@@I@Z
#include "Objff0e10.h"

// Only exact flag values select a specific string.
const BSFixedString& Objff0e10::Select(unsigned flag)
{
    const BSFixedString* selected;
    switch (flag) {
    case kFirst:
        selected = &Obj17b2650::g_unk332e378;
        break;
    case kSecond:
        selected = &Obj17b2630::g_unk332e370;
        break;
    case kThird:
        selected = &Obj17b2670::g_unk332e388;
        break;
    case kFourth:
        selected = &Obj17b2660::g_unk332e380;
        break;
    case kFifth:
        selected = &Obj17b2680::g_unk332e390;
        break;
    default:
        selected = &Obj17b2690::g_unk332e368;
        break;
    }
    return *selected;
}
