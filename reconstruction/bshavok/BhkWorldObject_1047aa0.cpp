// Source exposure: mixed (pinned image listing and RTTI, CrashLogger name, FNV sibling and community declarations).
// Code origin: original constructor using the existing reference-object view and community members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1047aa0 BhkWorldObject::BhkWorldObject
// Adapted bodies: none
#include "BhkWorldObject_1047aa0.h"

// The installed table identifies bhkWorldObject, despite the phantom name in the symbol hint.
// Clear the serialization and world links and register another world object.
BhkWorldObject::BhkWorldObject() : world(nullptr)
{
    ++sInstanceCount;
}
