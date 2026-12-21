// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x38e5b0 BGSEntryPointFunctionDataBooleanGraphVariable::LoadFunctionData_1403300A0
// Adapted bodies: none in this unit; the shared header it includes names its own.
#include "BGSEntryPointFunctionDataBooleanGraphVariable_38e5b0.h"

bool BGSEntryPointFunctionDataBooleanGraphVariable::LoadFunctionData_1403300A0(TESFile* a_file)
{
    AutoMemContext context(0x65);
    AutoScrapBuffer buffer(a_file->chunkSize, 8);
    void* data = buffer.QPtr();
    a_file->Function1cdf30(data);
    variable.Function10d710(data, 0);
    return true;
}
