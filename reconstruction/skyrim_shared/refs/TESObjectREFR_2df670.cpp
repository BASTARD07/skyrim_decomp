// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2df670 TESObjectREFR::Function2df670
// CI hash: 0x2df670 ?Function2df670@TESObjectREFR@@QEAA_NPEAURequest2df670@@_N1@Z
// Adapted bodies: none
#include "TESObjectREFR_2df670.h"

bool TESObjectREFR::Function2df670(Request2df670* a_request, bool a_arg2, bool a_arg3)
{
    bool result = false;
    if (a_request && a_request->kind == g_request2078250) {
        TESObjectCELL* cell = GetSaveParentCell();
        switch (a_request->owner) {
        case 6:
            if (!a_arg2) {
                result = false;
                break;
            }
            // fall through
        case 8:
        case 9:
            if (cell->Function1e6bb0(a_request->id)) {
                if (!a_arg3 || a_request->owner == 6) {
                    result = true;
                } else if (IsPersistent()) {
                    result = a_request->owner == 8;
                } else if (a_request->owner == 9) {
                    result = true;
                }
            }
            break;
        default:
            if (a_arg2) {
                result = cell->Function30(a_request, a_arg2, a_arg3);
            }
            break;
        }
    }
    return result;
}
