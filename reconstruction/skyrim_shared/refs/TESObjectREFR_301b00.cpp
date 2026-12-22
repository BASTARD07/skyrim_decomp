// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x301b00 TESObjectREFR::Function301b00
// CI hash: 0x301b00 ?Function301b00@TESObjectREFR@@SAPEAUHandleRecord@@AEBVObjectRefHandle@@@Z
// Adapted bodies: none known. The origin check reports NiPointer::NiPointer as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:57 (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006c0000_o2.cpp:30251 resembles TestFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_301b00.h"

// Returns the handle record of a live reference to one of two base objects, creating and adding
// it when missing; null for other references.
HandleRecord* TESObjectREFR::Function301b00(const ObjectRefHandle& a_handle)
{
    ReferenceHold301b00 refr(a_handle);
    TESBoundObject* base = refr->data.objectReference;
    if (base != g_handleRecordBase3df240 && base != g_handleRecordBase3df250) {
        return nullptr;
    }
    if (TestFlag(refr->formFlags, 5)) {
        return nullptr;
    }
    HandleRecord* record = refr->extraList.GetHandleRecord();
    if (!record) {
        record = HandleRecord::Create(a_handle);
        refr->extraList.AddHandleRecord(record);
    }
    return record;
}
