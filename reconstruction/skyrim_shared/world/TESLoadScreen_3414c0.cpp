// Source exposure: mixed (pinned image, community names, CrashLogger names and sibling symbol map via TESForm_262b20.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3414c0 TESLoadScreen::InitItemImpl
// Adapted bodies: none
#include "TESLoadScreen_3414c0.h"

void TESLoadScreen::InitItemImpl()
{
    std::uint32_t flags = formFlags;
    bool flagged = ((flags >> 3) & 1) != 0;
    if (flagged) {
        return;
    }
    Callee4a6940(&resource20, this);
    LoadScreenObj3414c0* obj = unk28;
    if (obj != nullptr) {
        std::uint32_t localId = obj->id;
        if (localId != 0) {
            void* file = Callee1e5ae0(this, -1);
            Callee1e6d00(&localId, file);
            void* result = Callee15a97da(Callee1e5860(localId), 0, g_unk3414c0_b, g_unk3414c0_a, 0);
            obj->object = result;
            if (result == nullptr) {
                LoadScreenObj3414c0* obj2 = unk28;
                if (obj2 != nullptr) {
                    Callee1ea9e0(&obj2->resource28);
                    operator delete(obj2, 0x50);
                }
                unk28 = nullptr;
            }
        }
    }
    Callee1e60b0(this, 1);
}
