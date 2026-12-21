// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header; CommonLibSSE-NG declarations; CrashLogger PDB names; through NiPointer.h, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x194050 QueuedReference::Function194050
// CI hash: 0x194050 ?Function194050@QueuedReference@@QEAAXXZ
#include "QueuedReference_194050.h"

void QueuedReference::Function194050()
{
    SmartPointer194050<TESObjectREFR> ref(*(this ? &refHandle : &kNullHandle));
    if (ref) {
        std::uint32_t idx = unk88;
        if (idx != 0xFFFFFFFFu &&
            ((smallCount < 0) ? smallBuf : smallPtr)[idx].unk00 != nullptr &&
            ref._ptr != unk31df300 &&
            gTES->Function1a2200(ref._ptr->parentCell, false) &&
            gTES->Function1a5c50(ref._ptr) &&
            !ref._ptr->Get3D2()) {
            gModelLoader194050->Enqueue19c3a0(this);
        } else {
            Process194880(ref);
            Finish19c490();
        }
    }
}
