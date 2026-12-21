// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdcc9a0 GASSharedObjectCtorFunction::GASSharedObjectCtorFunction
// Adapted bodies: none
#include "GASSharedObjectCtorFunction_dcc9a0.h"

GASSharedObjectCtorFunction::GASSharedObjectCtorFunction(GASStringContext* a_psc) :
    GASCFunctionObject(a_psc, &GlobalCtor),
    sharedObjects()
{
    InitFunctionMembers(a_psc, g_staticFunctionTable, GASPropFlags(7U));
}
