// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original, from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1003b50 BSPSysScaleModifier::~BSPSysScaleModifier
// Adapted bodies: none
#include "BSPSysScaleModifier_1003b50.h"

// Destruction of the scale modifier: point the vtable at this class, drop the scale-curve
// reference held at 0x30 through the counted-pointer release path, then hand the remaining
// base-class teardown to the out-of-line base destructor the image jumps to.
BSPSysScaleModifier::~BSPSysScaleModifier()
{
    scaleData = nullptr;
}
