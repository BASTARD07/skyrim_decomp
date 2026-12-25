// Source exposure: mixed (the pinned image listing; the sibling symbol map tesv-2013-map, a linker map; CrashLogger PDB names; CommonLibSSE-NG declarations; names of the sibling decompilation through the project's draft of AIProcess::LoadGame; what is labelled there in the included bscore/BSSpinLockGuard_199fa0.h, bscore/BSTArray_73c7e0.h, bscore/BSTSmartPointer.h, declarations/TESForm.h, skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/saveload/BGSSaveGameBuffer.h; declarations of skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h and skyrim_shared/saveload/HandleManager18ff80_442be0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the member layout follows the CrashLogger PDB and the project's draft of AIProcess::LoadGame, whose sibling source is cited below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_f_o2.cpp:10 (CC0-1.0; names of members only)
// Origin note: BSFixedString::c_str resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:123 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14020fc00.cpp:550 resembles EmptyHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_8_o2.cpp:220 resembles ItemArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6f72c0 AIProcess::SaveGame
// CI hash: 0x6f72c0 ?SaveGame@AIProcess@@QEAAXPEAVBGSSaveFormBuffer@@@Z
// kPresent, kAbsent: GUESS(low)
// Adapted bodies: none known. The origin check reports BSFixedString::c_str as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:123 (MIT), EmptyHandle as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14020fc00.cpp:550 (CC0-1.0), ItemArray::operator[] as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_8_o2.cpp:220 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "AIProcess_6f72c0.h"

// The marks for a part that follows and for a part that is left out.
const bool kPresent = true;
const bool kAbsent = false;

// Writes the state of the process to a saved game.
void AIProcess::SaveGame(BGSSaveFormBuffer* buffer)
{
    buffer->SaveDataEndian(&hourLastProcessed, 4, 4, 0);
    buffer->SaveDataEndian(&dateLastProcessed, 4, 4, 0);
    bool hasCachedValues = cachedValues != nullptr;
    buffer->SaveDataEndian(&hasCachedValues, 1, 1, 0);
    if (cachedValues) {
        cachedValues->SaveGame(buffer);
    }
    currentPackage.SaveGame(buffer);
    buffer->SaveDataEndian(&lowProcessFlags, 1, 1, 0);
    buffer->SaveDataEndian(&essentialDownTimer, 4, 4, 0);
    buffer->SaveForm(unk100, 0);
    buffer->SaveDataEndian(&numberItemsActivate, 4, 4, 0);
    buffer->SaveDataEndian(&deathTime, 4, 4, 0);
    buffer->SaveDataEndian(&trackedDamage, 4, 4, 0);
    buffer->SaveDataEndian(&skippedTimeStampForPathing, 1, 1, 0);
    buffer->SaveDataEndian(&unk134, 2, 2, 0);
    unk108.SaveGame(buffer);
    buffer->SaveForm(unk120, 0);
    std::uint32_t locationCount = 0;
    const std::uint32_t locationPlace = buffer->BeginBlock();
    for (const ReferenceList* node = &genericLocations; node; node = node->next) {
        if (node->item) {
            buffer->SaveForm(node->item, 0);
            ++locationCount;
        }
    }
    buffer->PatchVariable(locationCount, locationPlace);
    std::uint32_t equippedCount = equippedForms._size;
    buffer->SaveDataEndian(&equippedCount, 4, 4, 0);
    for (std::uint32_t i = 0; i < equippedCount; ++i) {
        buffer->SaveForm(GetItem(equippedForms, i).object, 0);
        buffer->SaveForm(GetItem(equippedForms, i).slot, 0);
    }
    buffer->SaveForm(equippedObjects[0], 0);
    buffer->SaveForm(equippedObjects[1], 0);
    buffer->SaveDataEndian(&ignoringCombat, 1, 1, 0);
    buffer->SaveForm(unk128, 0);
    if (!middleLow) {
        return;
    }
    buffer->SaveDataEndian(&middleLow->hourPackageEvaluated, 4, 4, 0);
    if (!middleHigh) {
        return;
    }
    buffer->SaveDataEndian(&middleHigh->alphaMult, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->scriptRefractPower, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->unk300, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->beenAttacked, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->lastSeenPosition, 12, 4, 0);
    buffer->SaveDataEndian(&middleHigh->unk29C, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->currentFurnitureMarkerID, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->unk315, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->pickPocketed, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->unk313, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->unk290, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->summonedCreature, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->unk2A0, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->unk2A4, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->unk310, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->unk321, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->unk308, 2, 2, 0);
    buffer->SaveDataEndian(&middleHigh->reservationSlot, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->unk312, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->unk2E0, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->unk298, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->unk31E, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->unk31F, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->unk314, 1, 1, 0);
    buffer->SaveForm(middleHigh->lastIdlePlayed, 0);
    buffer->SaveForm(middleHigh->unk210, 0);
    buffer->SaveForm(ActorPointer18ff80(ActorHandleCopy(middleHigh->commandingActor)).get(), 0);
    buffer->SaveForm(RefrPointer17ebe0(RefrHandleCopy(middleHigh->occupiedFurniture)).get(), 0);
    buffer->SaveForm(middleHigh->furnitureIdle, 0);
    buffer->SaveDataEndian(&middleHigh->furniturePathPoint, 12, 4, 0);
    buffer->SaveDataEndian(&middleHigh->currentFurnitureSubgraphID, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->unk320, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->unk2C0, 4, 4, 0);
    std::int32_t bothHandsValue = 0;
    if (middleHigh->bothHands) {
        bothHandsValue = middleHigh->bothHands->Function228e80();
    }
    buffer->SaveDataEndian(&bothHandsValue, 4, 4, 0);
    // NOTE: original allows for a missing array here and for the two lists below, although all three are members; the
    // saves of BGSPackageDataObjectList (0x4523e0) and BGSLocation (0x29b860) do the same.
    const std::uint32_t deadCount = GetArraySize(&middleHigh->deadDetectList, middleHigh->deadDetectList._size);
    buffer->SaveVariable(deadCount);
    for (std::uint32_t i = 0; i < deadCount; ++i) {
        buffer->SaveForm(ActorPointer18ff80(ActorHandleCopy(GetItem(middleHigh->deadDetectList, i))).get(), 0);
    }
    middleHigh->runOncePackage.SaveGame(buffer);
    buffer->sub_14053F170(middleHigh->activeEffects);
    buffer->SaveForm(middleHigh->currentPackageSpell, 0);
    const std::uint32_t queuedPlace = buffer->BeginBlock();
    const std::uint32_t queuedCount = SaveQueuedItems733ff0(middleHigh->itemstoEquipUnequip, buffer);
    buffer->PatchVariable(queuedCount, queuedPlace);
    buffer->SaveDataEndian(&middleHigh->bleedoutRate, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->unk2B0, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->unk2B8, 4, 4, 0);
    buffer->SaveForm(ActorPointer18ff80(ActorHandleCopy(middleHigh->bleedoutAttacker)).get(), 0);
    buffer->SaveDataEndian(&middleHigh->wardState, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->maximumWardPower, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->soulTrapped, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->unk2F8, 4, 4, 0);
    buffer->SaveDataEndian(&middleHigh->doNoDamage, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->preventCombat, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->unk32A, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->unk327, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->isFleeing, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->hostileGuard, 1, 1, 0);
    buffer->SaveDataEndian(&middleHigh->unk32E, 1, 1, 0);
    if (high) {
        buffer->SaveDataEndian(&high->greetingPlayer, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk45A, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk45B, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk2DA, 2, 2, 0);
        buffer->SaveDataEndian(&high->unk2A4, 4, 4, 0);
        buffer->SaveDataEndian(&high->soundDelay, 4, 4, 0);
        buffer->SaveDataEndian(&high->greetingTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->idleTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->detectGreetTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->awarePlayerTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk294, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk2A8, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk298, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk448, 2, 2, 0);
        buffer->SaveDataEndian(&high->unk44A, 2, 2, 0);
        buffer->SaveDataEndian(&high->unk44C, 2, 2, 0);
        buffer->SaveDataEndian(&high->detectAlert, 1, 1, 0);
        buffer->SaveDataEndian(&high->rightWeaponLastPos, 12, 4, 0);
        buffer->SaveDataEndian(&high->leftWeaponLastPos, 12, 4, 0);
        buffer->SaveDataEndian(&high->unk368, 4, 4, 0);
        buffer->SaveDataEndian(&high->fadeState, 4, 4, 0);
        buffer->SaveDataEndian(&high->fadeAlpha, 4, 4, 0);
        buffer->SaveDataEndian(&high->breathTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk290, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk378, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk45C, 1, 1, 0);
        buffer->SaveDataEndian(&high->numberGuardsPursuing, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk45D, 1, 1, 0);
        buffer->SaveDataEndian(&high->reEquipArmorTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk46A, 1, 1, 0);
        buffer->SaveDataEndian(&high->detectionModifier, 4, 4, 0);
        buffer->SaveDataEndian(&high->detectionModifierTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk451, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk3C0, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk2C0, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk2C4, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk2C8, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk44F, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk44E, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk2CC, 4, 4, 0);
        buffer->SaveDataEndian(&high->voiceTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk44E, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk44E, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk3D0, 4, 4, 0);
        buffer->SaveDataEndian(&high->takeBackTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk450, 1, 1, 0);
        buffer->SaveDataEndian(&high->maxAlpha, 4, 4, 0);
        buffer->SaveDataEndian(&high->checkToTalkTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->headTrackTargetTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk1E0, 4, 4, 0);
        buffer->SaveDataEndian(&high->getPlantedExplosive, 1, 1, 0);
        buffer->SaveDataEndian(&high->approachingAutoTeleportDoor, 1, 1, 0);
        buffer->SaveDataEndian(&high->arrested, 1, 1, 0);
        buffer->SaveDataEndian(&high->avoidWaitTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk466, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk465, 1, 1, 0);
        buffer->SaveDataEndian(&high->clearTalkToListTimer, 4, 4, 0);
        // guess: the mark of a part that the game no longer saves, so it always says that none follows.
        bool hasRetiredPart = false;
        buffer->SaveDataEndian(&hasRetiredPart, 1, 1, 0);
        bool hasLipSynch = high->lipSynchAnim != nullptr;
        buffer->SaveDataEndian(&hasLipSynch, 1, 1, 0);
        buffer->SaveForm(RefrPointer17ebe0(RefrHandleCopy(high->greetActor)).get(), 0);
        buffer->SaveForm(RefrPointer17ebe0(EmptyHandle()).get(), 0);
        buffer->SaveForm(high->fadeTrigger, 0);
        buffer->SaveForm(RefrPointer17ebe0(RefrHandleCopy(high->lastTarget)).get(), 0);
        buffer->SaveForm(ActorPointer18ff80(ActorHandleCopy(high->unk36C)).get(), 0);
        buffer->SaveForm(high->currentProcessIdle, 0);
        buffer->SaveForm(RefrPointer17ebe0(RefrHandleCopy(high->idleTarget)).get(), 0);
        buffer->SaveForm(RefrPointer17ebe0(RefrHandleCopy(high->pathLookAtTarget)).get(), 0);
        for (std::uint32_t i = 0; i < 6; ++i) {
            buffer->SaveForm(RefrPointer17ebe0(ObjectRefHandle(high->headTrackTarget[i])).get(), 0);
            buffer->SaveDataEndian(&high->headTracked[i], 1, 1, 0);
        }
        bool hasGreetTopic = high->greetTopic.ptr != nullptr;
        buffer->SaveDataEndian(&hasGreetTopic, 1, 1, 0);
        if (hasGreetTopic) {
            GetHeld(high->greetTopic)->SaveGame(buffer);
        }
        // NOTE: original never counts the places, so the count written is always zero.
        const std::uint32_t avoidCount = 0;
        const std::uint32_t avoidPlace = buffer->BeginBlock();
        for (Data208* place = high->unk208; place; place = place->next) {
            place->SaveGame(buffer);
        }
        buffer->PatchVariable(avoidCount, avoidPlace);
        bool hasDetectionEvent = high->actorsGeneratedDetectionEvent != nullptr;
        buffer->SaveDataEndian(&hasDetectionEvent, 1, 1, 0);
        if (hasDetectionEvent) {
            high->actorsGeneratedDetectionEvent->SaveGame(buffer);
        }
        const std::uint32_t sizePlace = buffer->BeginBlock();
        const std::uint32_t start = buffer->bufferPosition;
        Function7287b0(buffer);
        buffer->PatchVariable(buffer->bufferPosition - start, sizePlace);
        buffer->SaveDataEndian(&high->isDualCasting, 1, 1, 0);
        // guess: the mark that the greetings follow; they always do.
        bool hasGreetings = true;
        buffer->SaveDataEndian(&hasGreetings, 1, 1, 0);
        const std::uint32_t greetingCount = GetArraySize(&high->queueofGreetings, high->queueofGreetings._size);
        buffer->SaveVariable(greetingCount);
        for (std::uint32_t i = 0; i < greetingCount; ++i) {
            QueuedDialogueType* const greeting = GetItem(high->queueofGreetings, i);
            greeting->SaveGame(buffer);
        }
        const std::uint32_t knowledgeCount = GetArraySize(&high->knowledgeArray, high->knowledgeArray._size);
        buffer->SaveVariable(knowledgeCount);
        for (std::uint32_t i = 0; i < knowledgeCount; ++i) {
            const KnowledgeEntry& entry = GetItem(high->knowledgeArray, i);
            buffer->SaveFormID(entry.formID, 0);
            entry.knowledge->SaveGame(buffer);
        }
        buffer->SaveDataEndian(&high->voiceState, 4, 4, 0);
        buffer->SaveForm(high->currentShout, 0);
        buffer->SaveDataEndian(&high->currentShoutVariation, 4, 4, 0);
        buffer->SaveDataEndian(&high->voiceTimeElapsed, 4, 4, 0);
        buffer->SaveDataEndian(&high->voiceRecoveryTime, 4, 4, 0);
        buffer->SaveDataEndian(&high->healthRegenDelay, 4, 4, 0);
        buffer->SaveDataEndian(&high->staminaRegenDelay, 4, 4, 0);
        buffer->SaveDataEndian(&high->magickaRegenDelay, 4, 4, 0);
        buffer->SaveDataEndian(&high->unk467, 1, 1, 0);
        buffer->SaveDataEndian(&high->exclusiveTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->bumpedState, 4, 4, 0);
        high->bumpTimer.SaveGame(buffer);
        high->unk1F8.SaveGame(buffer);
        buffer->SaveForm(high->unk358, 0);
        buffer->SaveForm(RefrPointer17ebe0(RefrHandleCopy(high->lastExtDoorActivated)).get(), 0);
        const BSFixedString& attackEvent = high->attackData.get() ? high->attackData->event : NoAttackEvent545380();
        buffer->SaveString(attackEvent.c_str(), 0);
        Actor* actor = buffer->GetActor();
        if (actor && static_cast<Character*>(actor)->ShouldSaveAnimationData()) {
            buffer->SaveDataEndian(&kPresent, 1, 1, 0);
            BSSpinLockGuard guard(middleHigh->animationSetLock);
            if (middleHigh->weaponSetCallback.ptr && middleHigh->unk1F8 != -1) {
                buffer->SaveDataEndian(&kPresent, 1, 1, 0);
            } else {
                buffer->SaveDataEndian(&kAbsent, 1, 1, 0);
                middleHigh->weaponSetCallback.Reset();
            }
            buffer->SaveDataEndian(&high->unk455, 1, 1, 0);
            if (high->unk430.ptr && GetItem(middleHigh->animationSets, 3).animations) {
                buffer->SaveDataEndian(&kPresent, 1, 1, 0);
                buffer->SaveString(GetHeld(high->unk430)->animEvent.c_str(), 0);
                buffer->SaveDataEndian(&GetHeld(high->unk430)->actionIndex, 4, 4, 0);
            } else {
                buffer->SaveDataEndian(&kAbsent, 1, 1, 0);
                high->unk430.Reset();
            }
            if (middleHigh->unk230.ptr && GetItem(middleHigh->animationSets, 4).animations) {
                buffer->SaveDataEndian(&kPresent, 1, 1, 0);
                buffer->SaveString(GetHeld(middleHigh->unk230)->animEvent.c_str(), 0);
            } else {
                buffer->SaveDataEndian(&kAbsent, 1, 1, 0);
            }
            // NOTE: original makes this list and lets it go again without filling it.
            AnimationRequestList requests;
            for (std::uint32_t i = 3; i < middleHigh->animationSets._size; ++i) {
                SaveAnimationSet7dab90(buffer, GetItem(middleHigh->animationSets, i).animations, GetItem(middleHigh->animationSets, i).requests, true);
            }
            buffer->SaveDataEndian(&high->unk3F8, 2, 2, 0);
            buffer->SaveDataEndian(&high->unk3FA, 2, 2, 0);
            buffer->SaveDataEndian(&middleHigh->unk200, 4, 4, 0);
            buffer->SaveDataEndian(&middleHigh->unk32F, 1, 1, 0);
        } else {
            buffer->SaveDataEndian(&kAbsent, 1, 1, 0);
        }
        buffer->SaveDataEndian(&high->deathDialogue, 1, 1, 0);
        buffer->SaveDataEndian(&high->fistsDrawn, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk46D, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk46E, 1, 1, 0);
        buffer->SaveDataEndian(&high->allowRotation, 1, 1, 0);
        buffer->SaveDataEndian(&high->dyingTimer, 4, 4, 0);
        buffer->SaveDataEndian(&high->doorActivated, 1, 1, 0);
        buffer->SaveDataEndian(&high->inCommandState, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk2B4, 4, 4, 0);
        high->reanimateData.SaveGame(buffer);
        high->unk3E8.SaveGame(buffer);
        buffer->SaveDataEndian(&high->unk471, 1, 1, 0);
        buffer->SaveDataEndian(&middleHigh->unk330, 1, 1, 0);
        buffer->SaveForm(high->unk270, 0);
        buffer->SaveDataEndian(&high->unk463, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk464, 1, 1, 0);
        buffer->SaveDataEndian(&high->lightLevel, 4, 4, 0);
        high->unk3B0.SaveGame(buffer);
        buffer->SaveDataEndian(&high->aggroRadiusStarted, 1, 1, 0);
        buffer->SaveDataEndian(&high->unk469, 1, 1, 0);
    }
    buffer->SaveDataEndian(&middleHigh->inDeferredKill, 1, 1, 0);
}
