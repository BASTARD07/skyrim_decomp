// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling decompilation code; the pinned image listing; the project's published draft drafts/sse-steam-1-7-104/3d1b30.cpp; the included bscore/BSReadWriteLock.h, bscore/BSSimpleList_183cb0.h, bscore/BSTArray_301750.h, skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the draft drafts/sse-steam-1-7-104/3d1b30.cpp of the contributor alphatech-development; the hash-table walk follows the shape of this project's unit bsscript/SkyrimVM_9e5370.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:79 (CC0-1.0; GetArraySize)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:112 resembles Iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_f_f4.cpp:86 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESQuest::SaveGame, from the published draft drafts/sse-steam-1-7-104/3d1b30.cpp of the contributor alphatech-development. GetArraySize is treated as adapted; the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0) has a body of the same shape. The origin check also reports Iterator::operator* as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:112 (CC0-1.0); Iterator::operator++ as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_f_f4.cpp:86 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d1b30 TESQuest::SaveGame
// CI hash: 0x3d1b30 ?SaveGame@TESQuest@@UEAAXPEAVBGSSaveFormBuffer@@@Z
// Labels: in the header of this unit.
#include "TESQuest_3d1b30.h"

// 0x3d1b30
// Saves the quest's changed state: flags, delay, stages, objectives, alias data, instances and the run flag.
void TESQuest::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESForm::SaveGame(a_buf);

    if (HasFlagBit(a_buf->GetChangedFlags(), kQuestFlagsBit)) {
        a_buf->SaveDataEndian(&data.flags, 2, 2, 0);
    }
    if (HasFlagBit(a_buf->GetChangedFlags(), kQuestScriptDelayBit)) {
        a_buf->SaveDataEndian(&data.questDelayTime, 4, 4, 0);
    }

    if ((a_buf->GetChangedFlags() & (1u << kQuestStagesBit)) != 0) {
        std::uint32_t saved = 0;
        const std::uint32_t countSlot = a_buf->BeginBlock();
        for (BSSimpleList<TESQuestStage*>* entry = &executedStages; entry; entry = entry->m_pkNext) {
            TESQuestStage* stage = entry->m_item;
            if (stage) {
                std::uint16_t index = stage->index;
                std::uint8_t done = stage->flags & 1;
                a_buf->SaveDataEndian(&index, 2, 2, 0);
                a_buf->SaveDataEndian(&done, 1, 1, 0);
                ++saved;
            }
        }
        a_buf->PatchVariable(saved, countSlot);
    }

    if (HasFlagBit(a_buf->GetChangedFlags(), kQuestObjectivesBit)) {
        std::uint32_t saved = 0;
        const std::uint32_t countSlot = a_buf->BeginBlock();
        for (BSSimpleList<BGSQuestObjective*>* entry = &objectives; entry; entry = entry->m_pkNext) {
            BGSQuestObjective* objective = entry->m_item;
            if (objective) {
                std::int32_t state = objective->state;
                if (state != 0) {
                    std::uint32_t index = objective->index;
                    a_buf->SaveDataEndian(&index, 4, 4, 0);
                    a_buf->SaveDataEndian(&state, 4, 4, 0);
                    ++saved;
                }
            }
        }
        a_buf->PatchVariable(saved, countSlot);
    }

    if (HasFlagBit(a_buf->GetChangedFlags(), kQuestRuntimeDataBit)) {
        BSReadLockGuard guard(aliasAccessLock);

        bool hasPromoteTask = promoteTask != nullptr;
        a_buf->SaveDataEndian(&hasPromoteTask, 1, 1, 0);

        std::uint32_t tableSize = refAliasMap.table.size();
        a_buf->SaveDataEndian(&tableSize, 4, 4, 0);
        if (tableSize) {
            RefAliasSaveFunctor saveAlias{ a_buf };
            refAliasMap.table.ForEach3dc880(saveAlias);
        }

        tableSize = unk0A0.table.size();
        a_buf->SaveDataEndian(&tableSize, 4, 4, 0);
        if (tableSize) {
            unk0A0.table.ForEach([a_buf](std::uint32_t key, TESForm* form) {
                a_buf->SaveDataEndian(&key, 4, 4, 0);
                a_buf->SaveForm(form, 0);
            });
        }

        bool hasStartEvent = false;
        if (startEventData) {
            hasStartEvent = true;
            a_buf->SaveDataEndian(&hasStartEvent, 1, 1, 0);
            startEventData->SaveGame532a80(a_buf);
        } else {
            a_buf->SaveDataEndian(&hasStartEvent, 1, 1, 0);
        }
    }

    if (HasFlagBit(a_buf->GetChangedFlags(), kQuestInstanceDataBit)) {
        a_buf->SaveDataEndian(&currentInstanceID, 4, 4, 0);
        SaveEach(a_buf, &instanceData, instanceData._size);
    }

    if (HasFlagBit(a_buf->GetChangedFlags(), kQuestAlreadyRunBit)) {
        a_buf->SaveDataEndian(&alreadyRun, 1, 1, 0);
    }
}
