// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11f4410 PathingTaskData::Function11f4410
// Adapted bodies: none here; see the header for the inline ones
#include "PathingTaskData_11f4410.h"

// Gives the task its request and the shared object kept at 0x80.
void PathingTaskData::Function11f4410(const BSTSmartPointer<BSPathingRequest>& a_request,
                                      const BSTSmartPointer<CountedArray11f4410>& a_counted)
{
    request = a_request;
    unk80 = a_counted;
}
