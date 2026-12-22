// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e1020 TESObjectREFR::InitLoadGame
// CI hash: 0x2e1020 ?InitLoadGame@TESObjectREFR@@QEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: none
#include "TESObjectREFR_2e1020.h"

void TESObjectREFR::InitLoadGame(BGSLoadFormBuffer* a_buf)
{
    TESForm::InitLoadGame(a_buf);
    RefHandle2e1020  handle;
    RefPointer2e1020 linked(*Function302ec0(&handle));
    if (linked) {
        if (Function302ff0()) {
            Function1e6480(!linked->TestFlag2e1020(11));
        } else {
            Function1e6480(linked->TestFlag2e1020(11));
        }
    }
    Function3033e0();
    std::uint32_t mask = AsActor2e1020() ? kChangeActorMask : kChangeRefMask;
    if (a_buf->changeFlags & mask) {
        extraList.Function178f70(a_buf, baseObject);
    }
    if (a_buf->changeFlags & kChangeInventory) {
        InventoryChanges2e1020* changes = Function22b2e0();
        if (changes) {
            changes->Function23ed40(a_buf);
        }
    }
    TESForm* base = baseObject;
    if (base && (base->TestFlag2e1020(6) || base->formType == kFormType26)) {
        TESObjectCELL* cell = GetParentCell2e1020();
        if (cell && !(cell->cellFlags & 1)) {
            Object30db20* object = cell->ptr128;
            if (object) {
                Function516740(object->Function30db20(), this);
            }
        }
    }
}
