// Source exposure: mixed (community declarations; the public Fallout 4 sibling; CrashLogger PDB names; names from a sibling symbol file; the pinned image listing; the sources named in the included headers; names of the 2013 symbol map and run-time type information in included headers).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ff270 TESObjectREFR::SetMarkerUsed
// Adapted bodies: TESObjectREFR::SetMarkerUsed and ReserveMarker follow the cited functions of the Fallout 4 sibling (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_b_f4.cpp:472
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_c_f4.cpp:214 (the steps of ReserveMarker, through the merged TESObjectREFR_2ff520.cpp)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles BSExtraData::operator new (found by the origin check; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_2ff270.h"

// Not compared here: reserves a marker of a reference for an actor or gives the reservation back. The caller holds the lock.
// NOTE: the original expands this in the function below, where the part that makes a new record cannot be reached; it leaves one empty entry
// in the exception data. TESObjectREFR::SetMarkerReserved (0x2ff520) ends with the same steps.
static inline void ReserveMarker(ExtraDataList& a_extraList, std::uint32_t aiMarkerIndex, Actor* apActor, bool abVal)
{
    ExtraReservedMarkers* reserved = static_cast<ExtraReservedMarkers*>(a_extraList.GetByType(ExtraDataType::kReservedMarkers));
    if (abVal && !reserved) {
        reserved = new ExtraReservedMarkers;
        a_extraList.Add(reserved);
    }
    if (reserved) {
        reserved->SetMarkerReserved(aiMarkerIndex, apActor, abVal);
    }
}

// Marks one of the reference's markers as used by an actor, or as free again. Fails when another actor uses the marker, or when it is
// kept for another actor and reservations count. An actor that leaves its marker gives up its reservation as well.
bool TESObjectREFR::SetMarkerUsed(std::uint32_t aiMarkerIndex, Actor* apActor, bool abVal, bool abIgnoreReservations)
{
    BSWriteLockGuard guard(extraList._lock);
    bool result = true;
    AddChange(kGameOnlyExtra);
    ExtraUsedMarkers* used = static_cast<ExtraUsedMarkers*>(extraList.GetLocked(ExtraDataType::kUsedMarkers));
    const bool wasUsed = used && used->GetMarkerUsed(aiMarkerIndex);
    if (abVal && !used) {
        used = new ExtraUsedMarkers;
        extraList.Add(used);
    }
    if (used) {
        if (!abIgnoreReservations) {
            const ExtraReservedMarkers* const reserved = static_cast<ExtraReservedMarkers*>(extraList.GetByType(ExtraDataType::kReservedMarkers));
            // NOTE: original does not test whether the reference has a record of reserved markers.
            const ActorRefPtr reserver(reserved->GetMarkerReserver(aiMarkerIndex));
            result = !(reserver && reserver.get() != apActor);
        }
        if (result) {
            const ActorRefPtr user(used->GetMarkerUser(aiMarkerIndex));
            result = !(user && user.get() != apActor);
            if (result) {
                used->SetMarkerUsed(aiMarkerIndex, apActor, abVal);
            }
        }
    }
    if (result && apActor != g_player31df300 && !abVal && wasUsed) {
        ReserveMarker(extraList, aiMarkerIndex, apActor, false);
    }
    return result;
}
