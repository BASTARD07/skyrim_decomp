// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd111a0 (thirdparty/scaleform/GASObjectCtorFunction_d111a0): source copied, the class name, the function that makes the objects and the table replaced.
// 0xd8c6b0 GASTextFieldCtorFunction::GASTextFieldCtorFunction
// CI hash: 0xd8c6b0 ??0GASTextFieldCtorFunction@@QEAA@PEAVGASStringContext@@@Z
// Adapted bodies: none.
#include "GASTextFieldCtorFunction_d8c6b0.h"

// Makes the function object of the script class and adds the static functions to it.
GASTextFieldCtorFunction::GASTextFieldCtorFunction(GASStringContext* a_context) : GASCFunctionObject(a_context, &Functiond94540)
{
    AddConstMembers(this, a_context, g_functions1a2efc0, kConstMemberFlags);
}
