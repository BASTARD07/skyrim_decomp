// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd111a0 (thirdparty/scaleform/GASObjectCtorFunction_d111a0): source copied, the class name, the function that makes the objects and the table replaced.
// 0xdc6840 GASAmpMarkerCtorFunction::GASAmpMarkerCtorFunction
// CI hash: 0xdc6840 ??0GASAmpMarkerCtorFunction@@QEAA@PEAVGASStringContext@@@Z
// Adapted bodies: none.
#include "GASAmpMarkerCtorFunction_dc6840.h"

// Makes the function object of the script class and adds the static functions to it.
GASAmpMarkerCtorFunction::GASAmpMarkerCtorFunction(GASStringContext* a_context) : GASCFunctionObject(a_context, &Functiondc6e60)
{
    AddConstMembers(this, a_context, g_functions1a36d38, kConstMemberFlags);
}
