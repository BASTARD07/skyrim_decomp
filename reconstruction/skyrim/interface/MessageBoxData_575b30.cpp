// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x575b30 MessageBoxData::~MessageBoxData
// Adapted bodies: none
#include "MessageBoxData_575b30.h"

// The constructor emits the class vftable; the implicit destructor (callback, button texts, body
// text, then IUIMessageData) gives the scalar deleting destructor compared at 0x575b30.
MessageBoxData::MessageBoxData()
{
}
