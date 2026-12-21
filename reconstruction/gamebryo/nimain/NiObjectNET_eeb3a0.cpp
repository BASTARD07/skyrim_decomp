// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeeb3a0 NiObjectNET::RemoveController
// Adapted bodies: none
#include "NiObjectNET_eeb3a0.h"

// Detaches a controller from this object's singly linked controller list.
void NiObjectNET::RemoveController(NiTimeController* a_controller)
{
    if (!a_controller || !controllers) {
        return;
    }

    if (controllers == a_controller) {
        NiPointer<NiTimeController> guard(a_controller);
        controllers = a_controller->next;
        a_controller->next = nullptr;
        return;
    }

    NiTimeController* prev = controllers;
    NiTimeController* curr = prev->next;
    while (curr && curr != a_controller) {
        prev = curr;
        curr = curr->next;
    }

    if (curr) {
        NiPointer<NiTimeController> guard(a_controller);
        prev->SetNext(a_controller->next);
        a_controller->next = nullptr;
    }
}
