// Source exposure: mixed (CrashLogger PDB names; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd1d2f0 GASActionBufferData::dtor
// CI hash: 0xd1d2f0 ??_GGASActionBufferData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "GASActionBufferData_d1d2f0.h"

// Emission helper so the compiler emits the vftable and deleting destructor.
GASActionBufferData::GASActionBufferData()
{
}

// Frees the action buffer if present, then tears down the ref-counted base.
GASActionBufferData::~GASActionBufferData()
{
    if (buffer != nullptr) {
        g_globalHeap->Free(buffer);
    }
}
