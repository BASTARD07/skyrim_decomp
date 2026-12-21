// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd111a0 (thirdparty/scaleform/GASObjectCtorFunction_d111a0): source copied, the class name, the function that makes the objects and the table replaced.
// GASAsBroadcasterCtorFunction: GUESS(medium) OBSERVED STANDIN; the script class is the one whose static functions the table in the image holds; the name follows GASTextFieldCtorFunction, which the CrashLogger PDB names
// a_context: GUESS(low) STANDIN; placeholder name
// Functiondb9510, g_functions1a34640: GUESS(low); used here, but not yet defined in this repository
// GASCFunctionObject: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// GASStringContext: GUESS(low); declared in the included header
// AddConstMembers, kConstMemberFlags, NameFunction: GUESS(low) STANDIN; declared in the included header
#pragma once

#include "GASCFunctionObject.h"

// The function that script code calls to make an object of the class; not reconstructed here (0xdb9510).
void Functiondb9510();

// The static functions of the script class.
extern const NameFunction g_functions1a34640[];

class GASAsBroadcasterCtorFunction : public GASCFunctionObject
{
public:
    explicit GASAsBroadcasterCtorFunction(GASStringContext* a_context);
};
