// Source exposure: mixed (the pinned image listing; momusdigital/f4_decomp@ac7151ed, a sibling decompilation; gamebryo/nimain/NiBound_efeca0.h, labelled there).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf25ea0 Functionf25ea0
// Adapted bodies: none
#include "FreeFunction_f25ea0.h"

// Makes a default volume around a bounding sphere through the registered callback; null when none is registered (guess: the callback makes the volume).
NiBoundingVolume* Functionf25ea0(const NiBound* a_self)
{
    if (Callbackf25ea0 callback = g_callback331dcf8) {
        return callback(a_self->m_fRadius, a_self);
    }
    return nullptr;
}
