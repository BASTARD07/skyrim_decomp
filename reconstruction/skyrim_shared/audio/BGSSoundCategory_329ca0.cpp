// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names and base layout also from the CrashLogger PDB and CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x329ca0 SettingPair::~SettingPair
// Adapted bodies: none
#include "BGSSoundCategory_329ca0.h"

// Destructor of a holder of two INI preference settings: the settings are
// destroyed in reverse declaration order, each unregistering itself from the
// INI preference collection before its Setting base destructor runs.
// The owner differs from the file name: the queue grouped this RVA under
// BGSSoundCategory, but the body installs no BGSSoundCategory vtable and only
// touches the two setting subobjects at offsets 0x00 and 0x18.
SettingPair::~SettingPair() {}
