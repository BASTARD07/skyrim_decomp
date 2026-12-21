// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xd111a0 GASObjectCtorFunction::GASObjectCtorFunction
// CI hash: 0xd111a0 ??0GASObjectCtorFunction@@QEAA@PEAVGASStringContext@@@Z
// Adapted bodies: none.
#include "GASObjectCtorFunction_d111a0.h"

// Makes the function object of the script class and adds the static functions to it.
GASObjectCtorFunction::GASObjectCtorFunction(GASStringContext* a_context) : GASCFunctionObject(a_context, &Functiond12ea0)
{
    AddConstMembers(this, a_context, g_functions1a27d30, kConstMemberFlags);
}
