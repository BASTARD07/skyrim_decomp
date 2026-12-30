// Source exposure: mixed (community declarations; CrashLogger PDB names; public sibling source; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ef3c0 TESTopic::GetMatchingInfo
// Adapted bodies: TESTopic::GetMatchingInfo, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_b_f4.cpp:224 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_b_f4.cpp:224
#include "TESTopic_3ef3c0.h"

// Walks the lines of a running quest's topic and picks one: the first that is not random ends the walk,
// otherwise one of the matching random lines is drawn.
TESTopicInfo* TESTopic::GetMatchingInfo(bool& abDispositionFailure, TESObjectREFR* apSpeaker, TESObjectREFR* apTarget,
    bool abIsConversation, TESTopic* apPreviousTopic, BSSimpleList<DialogueItem*>* apConversationList) const
{
    abDispositionFailure = false;
    if (IsDeleted()) {
        return nullptr;
    }

    BSScrapArray<TESTopicInfo*> matchingInfos(numTopicInfos);
    BSScrapArray<TESTopicInfo*> saidInfos(numTopicInfos);
    bool done = false;
    TESTopicInfo* dispositionInfo = nullptr;
    TESQuest* quest = ownerQuest;
    if (quest && quest->IsEnabled() && !quest->IsStageWait() && !quest->unk248) {
        ConditionCheckParams params(apSpeaker, apTarget, quest);
        if (quest->QConditions()->IsTrue(params)) {
            for (std::uint32_t i = 0; i < numTopicInfos; ++i) {
                TESTopicInfo* info = topicInfos[i];
                std::uint8_t dispositionFailure = 0;
                if (info) {
                    if (!(info->GetTimeUntilReset() > 0.0f && g_player3230778->HasSaidTopicInfo(info)) &&
                        info->Function3f2b00(&dispositionFailure, apSpeaker, apTarget)) {
                        abDispositionFailure = false;
                        bool valid = true;
                        if (abIsConversation ||
                            (apPreviousTopic && g_dialogueSubtypes209ce58[apPreviousTopic->data.subtype].category == 0)) {
                            if (info->GetInfoFlag(5)) {
                                done = true;
                            }
                            for (BSSimpleList<DialogueItem*>* iter = apConversationList;
                                 iter && !(!iter->m_pkNext && !iter->m_item); iter = iter->m_pkNext) {
                                DialogueItem* item = iter->m_item;
                                if (item->info == info || (item->quest == quest && item->topic == this)) {
                                    valid = false;
                                    break;
                                }
                            }
                        }
                        if (valid) {
                            if (info->GetInfoFlag(5)) {
                                done = true;
                            }
                            if (matchingInfos.size() == 0 && !info->GetInfoFlag(1)) {
                                return info;
                            }
                            if (!info->GetInfoFlag(1)) {
                                break;
                            }
                            if ((data.topicFlags & 1) && (info->GetInfoFlag(15))) {
                                saidInfos.Add(info);
                            } else {
                                matchingInfos.Add(info);
                            }
                        }
                    }
                }
                if (!abIsConversation && dispositionFailure) {
                    dispositionInfo = info;
                    abDispositionFailure = true;
                }
                if (done) {
                    break;
                }
            }
        }
    }

    if (data.topicFlags & 1) {
        if (matchingInfos.size() == 0) {
            for (std::uint32_t i = 0; i < saidInfos.size(); ++i) {
                TESTopicInfo* said = saidInfos[i];
                if (said) {
                    said->dataFlags &= 0x7FFF;
                    matchingInfos.Add(said);
                }
            }
        }
    }

    if (matchingInfos.size() == 0) {
        if (abIsConversation) {
            return nullptr;
        } else {
            return dispositionInfo;
        }
    } else {
        const std::uint32_t choice =
            matchingInfos.size() > 1 ? GetRandomGenerator().Functionce44e0(matchingInfos.size()) : 0;
        return matchingInfos[choice];
    }
}
