// Near miss: 67.31% | register-schedule
// Source exposure: mixed (community declarations and the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2f1050 TESObjectREFR::Function2f1050
// Adapted bodies: none
#include "include/2f1050/TESObjectREFR_2f1050.h"

// Sets the reference's x coordinate and re-applies the whole position.
void TESObjectREFR::Function2f1050(float a_newX)
{
    position.x = a_newX;
    SetPosition(position);
}
