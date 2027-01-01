// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing).
// Code origin: the compared body is adapted from the cited sibling body and corrected to the pinned image listing; names are labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_1_f5_mbstarrayheap-bstarray.cpp:137 (PlayerRegionState::DetermineRegionStateFromLocation, the walk over the regions of a cell)
// 0x779410 PlayerRegionState::ProcessEvent
// Adapted bodies: PlayerRegionState::ProcessEvent and AppendSounds from the cited sibling, where the steps of AppendSounds stand in the walk itself
// flowX, flowY, highX, highY, sw, nw, se, ne, testPoint, overridingSound, entry, region, areas, area, bounds, sound, music, weather, oldWeather, inside: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AppendSounds, a_to, a_from, a_capacity, cell, form, actor, item: GUESS(low)
#include "PlayerRegionState_779410.h"

// Makes room for a_capacity sounds in an array and copies the sounds of another array behind its own.
static inline void AppendSounds(BSTArray<TESRegionDataSound::Sound*>& a_to, BSTArray<TESRegionDataSound::Sound*>& a_from, std::uint32_t a_capacity)
{
    a_to.Reserve(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_to), a_to._capacity, a_capacity, sizeof(TESRegionDataSound::Sound*));
    for (BSTArrayIterator<TESRegionDataSound::Sound*> item = a_from.QBegin(); a_from.QEnd() != item; ++item) {
        a_to.Add(*item);
    }
}

// Collects what the regions of a cell bring when the player enters it, and drops the sounds and borders when the player leaves.
BSEventNotifyControl PlayerRegionState::ProcessEvent(const BGSActorCellEvent* incoming, BSTEventSource<BGSActorCellEvent>*)
{
    TESObjectCELL* cell = nullptr;
    if (incoming->flags == BGSActorCellEvent::CellFlag::kEnter) {
        TESForm* form = LookupFormByID(incoming->cellID);
        if (form->formType == TESObjectCELL::FORMTYPE) {
            cell = static_cast<TESObjectCELL*>(form);
        }
        ActorPointer actor(incoming->actor);
        if (cell && actor) {
            if (!cell->IsInterior()) {
                pLastKnownWeatherRegion = nullptr;
            }
            pLastKnownRegionMusic = nullptr;

            float flowX;
            float flowY;
            cell->GetWorldCoordinates(flowX, flowY);
            const float    highX = g_cellLength18215d4 + flowX;
            const float    highY = g_cellLength18215d4 + flowY;
            TESRegionPoint sw(flowX, flowY);
            TESRegionPoint nw(flowX, highY);
            TESRegionPoint se(highX, flowY);
            TESRegionPoint ne(highX, highY);

            TESRegionDataSound* overridingSound = nullptr;
            for (BSSimpleList<TESRegion*>* entry = cell->GetRegionList(true); entry && entry->m_item; entry = entry->m_pkNext) {
                TESRegion*     region = entry->m_item;
                TESRegionPoint testPoint(actor->data.location);
                if (region->IsDeleted() || (region->pWorldSpace && region->pWorldSpace != (cell->IsInterior() ? nullptr : cell->worldSpace))) {
                    continue;
                }
                BSSimpleList<TESRegionPointList*>* areas = region->pPointLists;
                if (!areas || areas->IsEmpty()) {
                    continue;
                }

                // the first area around the player decides
                bool inside = false;
                for (BSSimpleList<TESRegionPointList*>* area = areas; !inside && area && area->m_item; area = area->m_pkNext) {
                    TESRegionPointList* bounds = area->m_item;
                    if (!bounds->IsInsideRegion(&testPoint)) {
                        continue;
                    }

                    TESRegionDataSound* sound = static_cast<TESRegionDataSound*>(region->pDataList->Find(RegionDataType::kSound));
                    if (sound) {
                        if (sound->overrideData &&
                            (!overridingSound || (overridingSound != sound && overridingSound->GetPriority() < sound->GetPriority()))) {
                            RegionSoundsA.Clear();
                            overridingSound = sound;
                            if (sound->music) {
                                pLastKnownRegionMusic = sound->music;
                            }
                        }
                        if (!overridingSound || overridingSound == sound) {
                            AppendSounds(RegionSoundsA, sound->sounds, sound->sounds.size() + RegionSoundsA.size());
                            BGSMusicType* music = sound->music;
                            if (music && (!pLastKnownRegionMusic || music->GetPriority() < pLastKnownRegionMusic->GetPriority())) {
                                pLastKnownRegionMusic = music;
                            }
                        }
                    }

                    if (region->IsBorder()) {
                        bLastTestInBorderRegion = true;
                        if (bounds->IsInsideRegion(&sw) && bounds->IsInsideRegion(&nw) && bounds->IsInsideRegion(&se) && bounds->IsInsideRegion(&ne)) {
                            bPlayerCellFullyBorderContained = true;
                        }
                    }

                    TESRegionData* weather = region->pDataList->Find(RegionDataType::kWeather);
                    if (pLastKnownWeatherRegion) {
                        TESRegionData* oldWeather = pLastKnownWeatherRegion->pDataList->Find(RegionDataType::kWeather);
                        if (weather && (!oldWeather || (weather->overrideData && !oldWeather->overrideData) ||
                                           (weather->overrideData == oldWeather->overrideData && weather->GetPriority() > oldWeather->GetPriority()))) {
                            pLastKnownWeatherRegion = region;
                        }
                    } else if (weather) {
                        pLastKnownWeatherRegion = region;
                    }
                    inside = true;
                }
                if (region->IsBorder()) {
                    BorderRegions.Add(region);
                }
            }
        }
    } else {
        RegionSoundsA.RemoveAll();
        bPlayerCellFullyBorderContained = false;
        bLastTestInBorderRegion = false;
        BorderRegions.RemoveAll();
    }
    return BSEventNotifyControl::kContinue;
}
