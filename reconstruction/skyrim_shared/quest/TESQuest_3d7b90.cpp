// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; run-time type names).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d7b90 TESQuest::FindLocForAlias
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_c_f4_mbsscraparray-bstarray-nipoint3a.cpp:603
// Adapted bodies: TESQuest::FindLocForAlias, from the cited file (CC0-1.0).
// ploc, clearedlocs, unclearedlocs, func, spref, splocref, hMarker, paramdata, uiCount, uiIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kQuestContext, kExpectedLocations, kNoEventData, kLocationFormType, context, locs: GUESS(low)
#include "TESQuest_3d7b90.h"

namespace
{
constexpr std::uint32_t kQuestContext = 0x67;
constexpr std::uint32_t kExpectedLocations = 16;
constexpr std::uint32_t kNoEventData = 0xFFFFFFFF;
constexpr FormType      kLocationFormType = static_cast<FormType>(0x68);
}

// Finds the location that fills an alias when the quest starts, or null when none fits.
BGSLocation* TESQuest::FindLocForAlias(BGSLocAlias* apAlias, const BGSStoryEvent* apTriggerEvent) const
{
    BGSLocation* ploc = nullptr;
    if (apAlias) {
        switch (apAlias->QFillType()) {
        case BGSLocAlias::kForced:
            ploc = apAlias->forcedLocation;
            if (ploc) {
                if (ploc->IsDeleted()) {
                    ploc = nullptr;
                } else if (!apAlias->QAllowReserved() && IsFormReserved(ploc->formID)) {
                    ploc = nullptr;
                }
            }
            break;

        case BGSLocAlias::kFromAlias:
            if (apAlias->forcedFromAlias != BGSBaseAlias::kNoAlias) {
                const RefPtr17ebe0 spref(DoGetAliasedRef(apAlias->forcedFromAlias));
                if (spref) {
                    ploc = spref->GetCurrentLocation();
                    if (ploc) {
                        ploc = ploc->FindLocationWithKeyword(apAlias->forcedAliasFilter);
                        if (ploc) {
                            if (ploc->IsDeleted()) {
                                ploc = nullptr;
                            } else if (!CanLocBeAlias(ploc, apAlias->QAllowReserved(), apAlias->QAllowCleared())) {
                                ploc = nullptr;
                            }
                        }
                    }
                }
            }
            break;

        case BGSLocAlias::kFromEvent:
            if (apTriggerEvent && apTriggerEvent->QIndex() == apAlias->forcedFromEvent && apAlias->forcedEventData != kNoEventData) {
                ploc = apTriggerEvent->QLocation(apAlias->forcedEventData);
                if (ploc) {
                    if (ploc->IsDeleted()) {
                        ploc = nullptr;
                    } else {
                        if (apAlias->conditions->head) {
                            // A reference that is at the location stands in for the subject of the conditions.
                            AutoMemContext           context(kQuestContext);
                            NiPointer<TESObjectREFR> spref(new TESObjectREFR);
                            spref->SetTemporary();
                            spref->SetObjectReference(g_testCharacterBase31df268);
                            spref->extraList.SetLocation(ploc);
                            const ObjectRefHandle    hMarker = ploc->worldLocMarker;
                            const ObjectRefHandlePtr splocref(hMarker);
                            if (splocref) {
                                spref->data.location = splocref->data.location;
                            }
                            ConditionCheckParams paramdata(spref, nullptr, const_cast<TESQuest*>(this));
                            if (!apAlias->conditions->IsTrue(paramdata)) {
                                ploc = nullptr;
                            }
                            BSPointerHandleManager::FreeHandle(spref->GetHandle());
                        }
                        if (ploc && !CanLocBeAlias(ploc, apAlias->QAllowReserved(), apAlias->QAllowCleared())) {
                            ploc = nullptr;
                        }
                    }
                }
            }
            break;

        case BGSLocAlias::kFromExternal:
            if (apAlias->externalAlias != BGSBaseAlias::kNoAlias && apAlias->externalQuest) {
                ploc = apAlias->externalQuest->FindAliasData(apAlias->externalAlias);
                if (ploc && ploc->IsDeleted()) {
                    ploc = nullptr;
                }
            }
            break;

        case BGSLocAlias::kConditions: {
            AutoMemContext             context(kQuestContext);
            BSScrapArray<BGSLocation*> clearedlocs(kExpectedLocations);
            BSScrapArray<BGSLocation*> unclearedlocs(kExpectedLocations);
            GetAllGoodLocationsFunctor func(apAlias, this, clearedlocs, unclearedlocs);
            g_dataHandler219ded8->Function3dc4e0(kLocationFormType, func);

            BSScrapArray<BGSLocation*>& locs = unclearedlocs.size() ? unclearedlocs : clearedlocs;
            std::uint32_t               uiCount = locs.size();
            while (uiCount && !ploc) {
                const std::uint32_t uiIndex = RandomGenerator::GetSingleton()->GetRandomNumber(uiCount);
                ploc = locs[uiIndex];
                if (!ploc || (!apAlias->QAllowReuse() && CheckIsLocAlreadyAliased(ploc))) {
                    RemoveFast(locs, uiIndex, 1);
                    --uiCount;
                    ploc = nullptr;
                }
            }
        } break;
        }
    }
    return ploc;
}
