// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fdbf0 TESObjectREFR::Function2fdbf0
// CI hash: 0x2fdbf0 ?Function2fdbf0@TESObjectREFR@@QEAAXXZ
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_2fdbf0.h"

// Guess: stops the running controller sequences of the reference's 3D that it accepts; when none
// is left running, the controller manager is marked inactive.
void TESObjectREFR::Function2fdbf0()
{
    if (data.objectReference->formType == kLightType2fdbf0) {
        UpdateRefLight();
    }

    NiPointer<NiAVObject> root(Get3D2());
    NiTimeController* controller = root->controllers;
    if (controller) {
        NiControllerManager* manager = controller->AsNiControllerManager();
        if (manager && manager->IsActive()) {
            std::uint32_t running = 0;
            for (std::uint32_t i = 0; i < manager->sequenceArray._freeIdx; ++i) {
                NiControllerSequence* sequence = manager->sequenceArray._data[i];
                if (sequence && sequence->unk68 != 0) {
                    if (sequence->Function2205f0(this)) {
                        sub_140294DF0(sequence);
                        sequence->Deactivate(0.0f, false);
                        Function2dfa00(sequence->name._data);
                        Function1d99b0(sequence);
                    } else {
                        ++running;
                    }
                }
            }
            if (running == 0) {
                manager->ClearActive();
            }
        }
    }
}
