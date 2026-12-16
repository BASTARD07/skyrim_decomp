// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1227f10, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1230d00 Obj1230d00::Function1230d00
#include "Obj1230d00.h"

// Stores the registry and registers the object's two interfaces with it.
void Obj1230d00::Function1230d00(Registry1230d00* a_registry)
{
    registry = a_registry;
    a_registry->Register(&g_first1230d00, static_cast<Query1230d00*>(this));
    registry->Register(&g_second1230d00, static_cast<Control1230d00*>(this));
}
