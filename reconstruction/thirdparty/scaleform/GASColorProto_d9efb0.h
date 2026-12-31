// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_blueFactorName_1a30c70, g_greenFactorName_1a30c74, g_redFactorName_1a30c78, g_alphaFactorName_19783a8, g_blueOffsetName_1a30c7c, g_greenOffsetName_1a30c80, g_alphaOffsetName_1a30c88, kPercent: GUESS(low)
// g_openMode_1388ba0: from unmapped/support/FreeFunction_1388ba0.h, labelled there
// GASColorProto, setTransform, GASColorObject, g_className_1a2d4bc: from thirdparty/scaleform/GASColorProto_d9fa00.h, labelled there
// Adapted bodies, all MIT and treated as adapted: CountedPtr::~CountedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77; RefCountBase::AddRef, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5.
#pragma once

#include "GASColorProto_d9fa00.h"

// The names of the members of a transform object, as the image holds them.
extern const char g_blueFactorName_1a30c70[];    // 0x1a30c70
extern const char g_greenFactorName_1a30c74[];   // 0x1a30c74
extern const char g_redFactorName_1a30c78[];     // 0x1a30c78
extern const char g_alphaFactorName_19783a8[];   // 0x19783a8
extern const char g_blueOffsetName_1a30c7c[];    // 0x1a30c7c
extern const char g_greenOffsetName_1a30c80[];   // 0x1a30c80
extern const char g_openMode_1388ba0[];           // 0x1a30c84, the text that the unit for 0x1388ba0 passes as a mode to open a file
extern const char g_alphaOffsetName_1a30c88[];   // 0x1a30c88
