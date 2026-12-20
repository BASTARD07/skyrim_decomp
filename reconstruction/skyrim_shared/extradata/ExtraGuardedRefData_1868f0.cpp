// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1868f0 ExtraGuardedRefData::Function1868f0
// Adapted bodies: none
#include "ExtraGuardedRefData_1868f0.h"

// Walks the guarded entries; for each entry within 0x1F4 of the global
// counter or with its flag byte set, looks up its form and, when the
// checked object byte matches, forwards to the callee at its 0xF8.
void ExtraGuardedRefData::Function1868f0(void* a_arg2, void* a_arg3)
{
    for (std::uint32_t i = 0; i < count; ++i) {
        GuardedEntry1868f0& entry = entries[i];
        if (entry.field04 - g_counterValue3275610 < 0x1F4 || entry.byte08 != 0) {
            void* form = LookupByID1868f0(entry.formID);
            if (form != nullptr) {
                ObjView1868f0* object = static_cast<FormView1868f0*>(form)->Slot2C1868f0();
                if (object != nullptr) {
                    ObjView1868f0* checked = object->byte1A == 0x3E ? object : nullptr;
                    if (checked != nullptr && checked->fieldF8 != nullptr) {
                        checked->fieldF8->Process1868f0(checked, a_arg3, a_arg2, entry.byte08);
                    }
                }
            }
        }
    }
}
