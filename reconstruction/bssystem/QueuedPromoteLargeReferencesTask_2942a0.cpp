// Source exposure: mixed (community declarations; CrashLogger PDB names; names from the public Fallout 4 sibling decompilation; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2942a0 QueuedPromoteLargeReferencesTask::PostProcess
// CI hash: 0x2942a0 ?PostProcess@QueuedPromoteLargeReferencesTask@@UEAAXXZ
// Adapted bodies: BGSLargeRefData::Function290f90 from the merged unmapped/support/Owner290f90.cpp; BSSpinLockGuard::BSSpinLockGuard from the merged bscore/BSSpinLockGuard_199fa0.cpp, which follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
#include "QueuedPromoteLargeReferencesTask_2942a0.h"

// Gives the references that were loaded to their cell, moves those that are not in the sky cell there, and drops the task from
// the list of the world space.
void QueuedPromoteLargeReferencesTask::PostProcess()
{
    constexpr std::uint32_t kLargeRefContext = 0x6B;

    TESObjectCELL* const cell = static_cast<TESObjectCELL*>(pOwner);
    TESWorldSpace* const world = cell->GetExteriorWorldSpace();
    TESWorldSpace* const currentWorld = g_tes32303b8->worldSpace;
    TESObjectCELL* const skyCell = currentWorld ? currentWorld->GetSkyCell() : nullptr;
    for (std::uint32_t i = 0; i < PromotedRefsArray.QSize(); ++i) {
        const ObjectRefPtr ref(PromotedRefsArray.QItems()[i]);
        if (ref) {
            // NOTE: original asks whether the reference is a large one here and does not use the answer.
            ref->Function290e50();
            ref->extraList.AddLargeRefOwnerCell(cell, uiCellKey);
            if (world && ref->IsDisabledOrDeleted()) {
                world->largeRefData.Function290f90(ref.get());
            }
            if (ref->parentCell != skyCell) {
                skyCell->GetWorldSpaceOfExteriorCell()->AddToSkyCell(ref.get());
            }
        }
    }
    if (world) {
        const std::uint32_t key = uiCellKey;
        AutoMemContext      context(kLargeRefContext);
        world->largeRefData.CellPromoteTaskMap.Function2951b0(key);
    }
}
