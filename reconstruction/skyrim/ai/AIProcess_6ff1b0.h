// Source exposure: mixed (community declarations, pinned image, CrashLogger names and sibling symbol files).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRefHandle, HighProcessData, AIProcess, AIProcess::high: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ObjectRefHandle::value: GUESS(low); NG hides it as a private _handle, the destructor keeps the handle non-trivial as in NG
// HighProcessData::lastTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetDoorActivated: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24); hint only, the member read is NG's lastTarget
// g_nullHandle: GUESS(low)
#pragma once

#include "AIProcess_6ff050.h"
