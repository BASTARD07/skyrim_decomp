// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe5a2d0 Derived_e5a2d0::`scalar deleting destructor'
// CI hash: 0xe5a2d0 ??_GDerived_e5a2d0@@UEAAPEAXI@Z

#include "FreeFunction_e5a2d0.h"

// Emission helper (not compared): deletes a_ptr so MSVC emits Derived_e5a2d0::`scalar deleting destructor'.
void Functione5a2d0(Derived_e5a2d0* a_ptr)
{
    delete a_ptr;
}
