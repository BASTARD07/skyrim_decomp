// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x300640 TESObjectREFR::Function300640
// CI hash: 0x300640 ?Function300640@TESObjectREFR@@QEBAHXZ
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_300640.h"

// Guess: a value this reference's extra data names; a door without one falls back to the door it links
// to, then to a value of its own, and then to the cell it is in. Zero when none has one.
std::int32_t TESObjectREFR::Function300640() const
{
    std::int32_t value = extraList.Function164600();
    if (value == -1) {
        DoorTeleportData* teleport = extraList.GetTeleportData();
        {
            RefPointer300640 door(gNullHandle);
            GetLinkedDoor(teleport, door);
            if (door) {
                value = door->extraList.Function164600();
            }
        }
        if (value == -1) {
            Value300ab0* own = Function300ab0();
            if (own && own != g_value31a5728) {
                value = own->unk30;
            }
            if (value == -1 && parentCell) {
                value = parentCell->Function2be5e0();
            }
        }
    }
    return value != -1 ? value : 0;
}
