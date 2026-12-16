// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x496940 PackageCreator::CreateImpl
// Adapted bodies: none
#include "PackageCreator_496940.h"

// Creates a package on the engine heap.
TESForm* PackageCreator::CreateImpl()
{
    return new TESPackage();
}
