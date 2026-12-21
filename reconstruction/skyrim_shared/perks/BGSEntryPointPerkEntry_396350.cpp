// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// 0x396350 BGSEntryPointPerkEntry::ReleaseRefs_140337860
// Adapted bodies: none
#include "BGSEntryPointPerkEntry_396350.h"

// Releases the condition array and the function data, then clears the entry fields.
void BGSEntryPointPerkEntry::ReleaseRefs_140337860()
{
    delete[] conditions;
    delete functionData;
    entryPoint = 0;
    function = 0;
    numArgs = 0;
    conditions = nullptr;
    functionData = nullptr;
}
