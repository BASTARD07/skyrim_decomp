// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd111a0 (thirdparty/scaleform/GASObjectCtorFunction_d111a0): source copied, the class name, the function that makes the objects and the table replaced.
// 0xdb8970 GASAsBroadcasterCtorFunction::GASAsBroadcasterCtorFunction
// CI hash: 0xdb8970 ??0GASAsBroadcasterCtorFunction@@QEAA@PEAVGASStringContext@@@Z
// Adapted bodies: none.
#include "GASAsBroadcasterCtorFunction_db8970.h"

// Makes the function object of the script class and adds the static functions to it.
GASAsBroadcasterCtorFunction::GASAsBroadcasterCtorFunction(GASStringContext* a_context) : GASCFunctionObject(a_context, &Functiondb9510)
{
    AddConstMembers(this, a_context, g_functions1a34640, kConstMemberFlags);
}
