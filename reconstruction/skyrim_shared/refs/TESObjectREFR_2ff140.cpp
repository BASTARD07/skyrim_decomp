// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; shape follows the repository unit TESObjectREFR_2ff030
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ff140 TESObjectREFR::Function2ff140
// CI hash: 0x2ff140 ?Function2ff140@TESObjectREFR@@QEAA?AUObjectRefHandle@@I_N@Z
// Adapted bodies: none known. The header's GetByType follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:82 (MIT); that body was not opened.
#include "TESObjectREFR_2ff140.h"

// The reference using the given furniture marker: asked of the used markers record when the base is
// furniture, then, unless told to skip it, of the type 0x7E record.
ObjectRefHandle TESObjectREFR::Function2ff140(std::uint32_t markerIndex, bool skipRecord7e)
{
    BSReadLockGuard2ff140 guard(extraList._lock);
    ObjectRefHandle       user;
    ExtraUsedMarkers*     usedMarkers = static_cast<ExtraUsedMarkers*>(extraList.GetByType(ExtraDataType::kUsedMarkers));
    ExtraRecord7e2ff140*  record7e = static_cast<ExtraRecord7e2ff140*>(extraList.GetByType(kRecord7eType));
    if (usedMarkers && data.objectReference->formType == kFurnitureFormType) {
        user = usedMarkers->Function1820a0(markerIndex);
    }
    if (record7e && user == gNullHandle && !skipRecord7e) {
        user = record7e->Function1824d0(markerIndex);
    }
    return user;
}
