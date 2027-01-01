// Source exposure: mixed (pinned image and project declarations with community and sibling sources).
// Code origin: original reconstruction from the pinned image using the project's marker and lock headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ff270 TESObjectREFR::Function2ff270
// Adapted bodies: the header uses the reservation update from TESObjectREFR_2ff520.cpp at 6f9a478862.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_c_f4.cpp:214 (CC0-1.0), via TESObjectREFR_2ff520.cpp.
#include "TESObjectREFR_2ff270.h"

// Change the user of a marker, respecting reservations and releasing a non-player's reservation on exit.
bool TESObjectREFR::Function2ff270(std::uint32_t marker, Actor* actor, bool set, bool overwrite)
{
    BSWriteLockGuard guard(extraList._lock);
    bool result = true;
    AddChange(kGameOnlyExtra);
    auto* used = extraList.GetByType<ExtraUsedMarkers>(ExtraDataType::kUsedMarkers);
    const bool wasUsed = used && used->Function181f20(marker);
    used = EnsureMarkerData(extraList, used, set);
    if (used) {
        if (!overwrite) {
            // The non-overwrite path requires reservation data for the furniture.
            auto* reserved = static_cast<ExtraReservedMarkers*>(extraList.GetByType(ExtraDataType::kReservedMarkers));
            const ActorRef owner(reserved->GetMarkerReserver(marker));
            result = !owner || owner.get() == actor;
        }
        if (result) {
            const ActorRef user(used->GetMarkerUser(marker));
            result = !user || user.get() == actor;
            if (result) {
                used->Function181f50(marker, actor, set);
            }
        }
    }
    if (result && actor != g_player31df300 && !set && wasUsed) {
        auto* reserved = static_cast<ExtraReservedMarkers*>(extraList.GetByType(ExtraDataType::kReservedMarkers));
        reserved = EnsureMarkerData(extraList, reserved, set);
        if (reserved) {
            reserved->SetMarkerReserved(marker, actor, set);
        }
    }
    return result;
}
