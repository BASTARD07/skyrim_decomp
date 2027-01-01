// Source exposure: mixed (community headers; a sibling source; the pinned image listing; the sources named in the included headers).
// Code origin: the steps for one reference follow the cited sibling; the walk over the list, the check for another cell and the offsets from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ba8b0 TESObjectCELL::UpdateReferencePaths
// Adapted bodies: the steps for one reference of TESObjectCELL::UpdateReferencePaths (momusdigital/f4_decomp@ac7151ed, CC0-1.0), a visitor there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c9730.cpp:154
// TESObjectCELL::UpdateReferencePaths: GUESS(low)
#include "TESObjectCELL_2ba8b0.h"

// Moves the references of the cell that follow a curve, and lists those that left the cell on the way.
void TESObjectCELL::UpdateReferencePaths(BSScrapArray<NiPointer<TESObjectREFR>>& a_leftCell)
{
    if (cellState != kAttached || !loadedData) {
        return;
    }

    const float                       seconds = g_secondsSinceLastFrame3275608;
    BSTArrayIterator<ObjectRefHandle> item = Begin(loadedData->pathRefs);
    while (item != End(loadedData->pathRefs)) {
        const ObjectRefHandle    handle = *item;
        const ObjectRefHandlePtr ref(handle);
        if (ref) {
            ExtraRefrPath* const path = static_cast<ExtraRefrPath*>(ref->extraList.GetByType(kRefrPathType));
            if (path) {
                const NiPoint3 oldPosition = ref->location;
                NiPoint3       position = oldPosition;
                const NiPoint3 oldAngle = ref->angle;
                NiPoint3       angle = oldAngle;
                bool           almostDone = false;
                const bool     done = path->ComputeNextPosition(oldAngle, seconds, position, angle, almostDone);
                ref->SetPosition(position);
                if (ref != g_actor31df300) {
                    ref->SetRotation(angle);
                }
                ref->Update3DPosition(false);

                if (!IsInteriorCell()) {
                    const int oldX = CellCoordinate(oldPosition.x);
                    const int oldY = CellCoordinate(oldPosition.y);
                    const int newX = CellCoordinate(position.x);
                    const int newY = CellCoordinate(position.y);
                    if (oldX != newX || oldY != newY) {
                        a_leftCell.Add(ref);
                    }
                }

                if (almostDone) {
                    SendTranslationEvent(ref, TranslationEventKind::kAlmostComplete);
                }
                if (done) {
                    ref->extraList.RemoveExtraDataByType(kRefrPathType);
                    item = RemoveUnorderedAt(loadedData->pathRefs, item);
                    SendTranslationEvent(ref, TranslationEventKind::kComplete);
                } else {
                    ++item;
                }
            } else {
                // The curve is gone, so there is nothing left to follow.
                item = RemoveUnorderedAt(loadedData->pathRefs, item);
            }
        } else {
            // The reference itself is gone.
            item = RemoveUnorderedAt(loadedData->pathRefs, item);
        }
    }
}
