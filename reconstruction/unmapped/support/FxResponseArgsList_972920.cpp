// Source exposure: mixed (pinned image listing, run-time type information and CrashLogger names through the included header).
// Code origin: adapted from skyrim/interface/FxResponseArgsList_904680.cpp, using its declaration.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x972920 FxResponseArgsList::~FxResponseArgsList
// CI hash: 0x972920 ??1FxResponseArgsList@@UEAA@XZ
// Adapted bodies: FxResponseArgsList constructor from skyrim/interface/FxResponseArgsList_904680.cpp, with value cleanup from unmapped/support/FreeFunction_9044c0.cpp via its header.
#include "FxResponseArgsList_972920.h"

// Constructing the list emits the implicit destructor that releases its values and their storage.
FxResponseArgsList::FxResponseArgsList()
{
}
