// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Entryf25ea0, Callbackf25ea0, g_callback331dcf8, Functionf25ea0: GUESS(low) STANDIN
#pragma once

#include "../../gamebryo/nimain/NiBound_efeca0.h"

class NiBoundingVolume;

using Callbackf25ea0 = NiBoundingVolume* (*)(float, const NiBound*);

extern Callbackf25ea0 g_callback331dcf8;

NiBoundingVolume* Functionf25ea0(const NiBound* a_self);  // compared: 0xf25ea0
