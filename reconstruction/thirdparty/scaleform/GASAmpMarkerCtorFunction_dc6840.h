// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd111a0 (thirdparty/scaleform/GASObjectCtorFunction_d111a0): source copied, the class name, the function that makes the objects and the table replaced.
// GASAmpMarkerCtorFunction: GUESS(medium) OBSERVED STANDIN; the script class is the one whose static functions the table in the image holds; the name follows GASTextFieldCtorFunction, which the CrashLogger PDB names
// a_context: GUESS(low) STANDIN; placeholder name
// Functiondc6e60, g_functions1a36d38: GUESS(low); used here, but not yet defined in this repository
// GASCFunctionObject: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// GASStringContext: GUESS(low); declared in the included header
// AddConstMembers, kConstMemberFlags, NameFunction: GUESS(low) STANDIN; declared in the included header
#pragma once

#include "GASCFunctionObject.h"

// The function that script code calls to make an object of the class; not reconstructed here (0xdc6e60).
void Functiondc6e60();

// The static functions of the script class.
extern const NameFunction g_functions1a36d38[];

class GASAmpMarkerCtorFunction : public GASCFunctionObject
{
public:
    explicit GASAmpMarkerCtorFunction(GASStringContext* a_context);
};
