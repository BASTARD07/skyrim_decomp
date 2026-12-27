// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetColorTransformValuesda5050, a_env, a_object, a_values: GUESS(low); names chosen here
// g_text1a31680, g_text1a31690, g_text1a316a0, g_text1a316b0, g_text1a316c0, g_text1a316d0, g_text1a316e0, g_text1a316f0: from GASColorTransformProto_da4830.h, labelled there
// GASEnvironment, GASObject, GASValue, GetConstMember, stringContext: from GASFnCall_d0c840.h, labelled there
#pragma once

#include "GASFnCall_d0c840.h"

// The accepted GASColorTransformProto_da4830.h declares the same texts; its other declarations do not go together with GASFnCall_d0c840.h.
extern const char g_text1a31680[14];
extern const char g_text1a31690[16];
extern const char g_text1a316a0[15];
extern const char g_text1a316b0[16];
extern const char g_text1a316c0[10];
extern const char g_text1a316d0[12];
extern const char g_text1a316e0[11];
extern const char g_text1a316f0[12];

void GetColorTransformValuesda5050(GASEnvironment* a_env, GASObject* a_object, GASValue* a_values);
