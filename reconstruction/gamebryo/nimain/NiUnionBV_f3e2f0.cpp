// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// 0xf3e2f0 NiUnionBV::~NiUnionBV (scalar deleting destructor compared)
#include "NiUnionBV_f3e2f0.h"

NiUnionBV::~NiUnionBV()
{
    RemoveAllChildren();
}
