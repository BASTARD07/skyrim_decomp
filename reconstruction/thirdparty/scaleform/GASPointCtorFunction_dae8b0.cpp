// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd111a0 (thirdparty/scaleform/GASObjectCtorFunction_d111a0): source copied, the class name, the function that makes the objects and the table replaced.
// 0xdae8b0 GASPointCtorFunction::GASPointCtorFunction
// CI hash: 0xdae8b0 ??0GASObjectCtorFunction@@QEAA@PEAVGASStringContext@@@Z
// Adapted bodies: none.
#include "GASPointCtorFunction_dae8b0.h"

// Makes the function object of the script class and adds the static functions to it.
GASPointCtorFunction::GASPointCtorFunction(GASStringContext* a_context) : GASCFunctionObject(a_context, &Functiondaf3e0)
{
    AddConstMembers(this, a_context, g_functions1a32760, kConstMemberFlags);
}
