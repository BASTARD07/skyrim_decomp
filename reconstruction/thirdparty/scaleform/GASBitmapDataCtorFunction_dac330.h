// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd111a0 (thirdparty/scaleform/GASObjectCtorFunction_d111a0): source copied, the class name, the function that makes the objects and the table replaced.
// GASBitmapDataCtorFunction, a_context: GUESS(medium) STANDIN; named after the script class, whose static function loadBitmap stands first in the table
// loadBitmap: OBSERVED; the name that the image gives the first entry of the table of static functions
// Functiondacae0, g_functions1a32220: GUESS(low); used here, but not yet defined in this repository
// GASCFunctionObject: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// GASStringContext: GUESS(low); declared in the included header
// AddConstMembers, kConstMemberFlags, NameFunction: GUESS(low) STANDIN; declared in the included header
#pragma once

#include "GASCFunctionObject.h"

// The function that script code calls to make an object of the class; not reconstructed here (0xdacae0).
void Functiondacae0();

// The static functions of the script class.
extern const NameFunction g_functions1a32220[];

class GASBitmapDataCtorFunction : public GASCFunctionObject
{
public:
    explicit GASBitmapDataCtorFunction(GASStringContext* a_context);
};
