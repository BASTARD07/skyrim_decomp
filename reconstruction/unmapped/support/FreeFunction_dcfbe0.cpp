// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdcfbe0 Functiondcfbe0
// Adapted bodies: none.
#include "FreeFunction_dcfbe0.h"

// Initializes a_obj via InitBaseD16080 and installs both primary and secondary vtable pointers.
ObjDcfbe0* Functiondcfbe0(ObjDcfbe0* a_obj, void* a_arg)
{
    InitBaseD16080(a_obj, a_arg, 0);
    a_obj->vptr00 = g_vtableAdcfbe0;
    a_obj->vptr20 = g_vtableBdcfbe0;
    return a_obj;
}
