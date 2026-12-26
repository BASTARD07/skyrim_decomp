// Source exposure: mixed (the pinned image listing; momusdigital/f4_decomp@ac7151ed, a sibling decompilation; gamebryo/nimain/NiBound_efeca0.h, labelled there).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiBound, m_fRadius: from gamebryo/nimain/NiBound_efeca0.h, labelled there
// NiBoundingVolume: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Callbackf25ea0, g_callback331dcf8, Functionf25ea0: GUESS(low) STANDIN
#pragma once

#include "../../gamebryo/nimain/NiBound_efeca0.h"

class NiBoundingVolume;

using Callbackf25ea0 = NiBoundingVolume* (*)(float, const NiBound*);

extern Callbackf25ea0 g_callback331dcf8;

NiBoundingVolume* Functionf25ea0(const NiBound* a_self);  // compared: 0xf25ea0
