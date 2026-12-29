// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, labelled there, community declarations and merged units).
// Code origin: original reconstruction from the pinned image listing; the loop over droppedRefList repeats a merged unit, named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x73f670 PlayerCharacter::PlayerCharacter
// CI hash: 0x73f670 ??0PlayerCharacter@@QEAA@XZ
// Adapted bodies: the loop over droppedRefList after the merged ListNode17f760.cpp; the two setters the constructor calls stand in the header, named there.
#include "PlayerCharacter_73f670.h"

// Sets every member to its first value, makes the skills and the marker path, and registers the player for the events he listens to.
PlayerCharacter::PlayerCharacter() :
    lastKnownGoodPosition(g_zeroPoint331c458),
    bulletAutoAim(g_zeroPoint331c458),
    cachedVelocity(0.0f, 0.0f, 0.0f),
    droppedRefList{ 0, nullptr },
    randomDoorSpaceMap(37),
    cachedWorldSpace(nullptr),
    exteriorPosition(g_point20ced88),
    closestConversation(nullptr),
    warnToLeaveTimeStamp{ -FLT_MAX },
    dynamicDOFLastAngle(0.0f, 0.0f, 0.0f),
    dynamicDOFLastPosition(0.0f, 0.0f, 0.0f),
    currentPrisonFaction(nullptr),
    jailSentence(0),
    mapMarkerIterator(0),
    mostRecentAction(15),
    grabbedObject(g_invalidHandle219e55c),
    grabObjectWeight(0.0f),
    grabDistance(0.0f),
    unk8E4(5.0f),
    sleepSeconds(0),
    eyeHeight(118.0f),
    encumberedTimer(0.0f),
    powerAttackTimer(0.0f),
    hoursToSleep(0),
    amountStolenSold(0),
    valueStolen(0),
    sortActorDistanceTimer(0.0f),
    sitHeadingDelta(0.0f),
    skillTrainingsThisLevel(0),
    defaultClass(nullptr),
    unk950(nullptr),
    pendingPoison(nullptr),
    totalPlayingTime(0),
    lastKnownGoodLocation(nullptr),
    autoAimActor(g_invalidHandle219e55c),
    unk9CC(g_invalidHandle219e55c),
    unk9D0(nullptr),
    advanceObject(nullptr),
    drawSheatheSafetyTimer(-FLT_MAX),
    cachedVelocityTimeStamp{ -FLT_MAX },
    telekinesisDistance(0.0f),
    sunGazeTimer(0.0f),
    sunGazeImageModifierSpace(nullptr),
    advanceSkill(-1),
    advanceAction(0),
    grabType(0),
    murder(0),
    perkCount(0),
    byCharGenFlag(0),
    unkBA0(nullptr),
    unkBA8(nullptr),
    preTransformationData(nullptr)
{
    playerFlags.travelUseDoor = false;
    playerFlags.fastTraveling = false;
    playerFlags.hasQueuedEquipAnim = false;
    playerFlags.forceQuestTargetRepath = false;
    playerFlags.unk1_0 = true;
    playerFlags.sleeping = false;
    playerFlags.unk1_4 = true;
    playerFlags.unk1_5 = false;
    playerFlags.greetingPlayer = false;
    playerFlags.unk1_7 = false;
    SetUnk2_0(true);
    playerFlags.aiControlledPackage = false;
    playerFlags.returnToLastKnownGoodPosition = false;
    playerFlags.isInThirdPersonMode = false;
    playerFlags.unk3_1 = false;
    playerFlags.attemptedYieldInCurrentCombat = false;
    playerFlags.unk3_7 = false;
    playerFlags.isLoading = false;
    playerFlags.shouldUpdateCrosshair = false;
    playerFlags.unk4_2 = true;
    playerFlags.healthTutorialShown = false;
    playerFlags.magickaTutorialShown = false;
    playerFlags.staminaTutorialShown = false;
    playerFlags.goToJailQueued = false;
    playerFlags.unk4_7 = false;
    playerFlags.isSprinting = false;
    playerFlags.isSungazing = false;
    playerFlags.dragonRideTargetLocked = false;
    playerFlags.everModded = false;
    playerFlags.servingJailTime = false;

    Function76f700();
    SetInitialized(this, false);
    PlayerCamera::GetSingleton()->SetCameraTarget(this);
    Singleton409c30::GetSingleton();
    ProcessLists::GetSingleton()->Function77a940(GetHandle(), Function675520());
    currentProcess->CreateData6f0370();
    ProcessLists::GetSingleton()->Function77a940(GetHandle(), Function675520());
    {
        const RefHandle<TESObjectREFR> noReference = RefHandleCreator<TESObjectREFR>::Create(nullptr);
        forceActivateRef.handle = noReference.handle;
    }
    lastPlayingTimeUpdate = GetTickCount();
    for (std::int32_t i = 0; i < 7; ++i) {
        crimeCounts[i] = 0;
    }
    characterSeed = static_cast<std::int32_t>(_time64(nullptr));
    Function756ba0(false);
    Function756c10(false);
    Function778cb0();
    difficulty = g_difficulty20b7278;
    playerFlags.isBeingChased = false;
    playerFlags.unk2_6 = false;
    playerFlags.unk2_7 = false;
    SetShowQuestItems(true);
    playerFlags.escaping = false;
    unk9A0 = 0;
    unusedSound = g_noSound20cc2f0;
    magicFailureSound = g_noSound20cc2f0;
    shoutFailureSound = g_noSound20cc2f0;
    // RemoveAll of the list without a callback, written out: its body stands in ListNode17f760.cpp.
    while (droppedRefList.next) {
        ListNode17f760* const next = droppedRefList.next->next;
        droppedRefList.next->next = nullptr;
        delete droppedRefList.next;
        droppedRefList.next = next;
    }
    droppedRefList.item = 0;
    playerFlags.unk3_2 = false;
    playerFlags.unk3_3 = false;
    g_value20a0730 = 0.0f;
    dropAngleMod = 0.0f;
    lastDropAngleMod = 0.0f;
    formFlags |= 0x400;
    currentProcess->Function7274a0(false);
    CreateActorMover();
    numberofStealWarnings = 0;
    stealWarningTimer = -1.0f;
    numberofPickpocketWarnings = 0;
    pickPocketWarningTimer = -1.0f;
    warnToLeaveTimeStamp.timeStamp = -FLT_MAX;
    ironsightsDOFInstance = nullptr;
    vatsDOFInstance = nullptr;
    dynamicDOFInstance = nullptr;
    SetPointerCount(imageSpaceModifierAnims1, g_imageSpaceModifiers20b72c0);
    SetPointerCount(imageSpaceModifierAnims2, g_imageSpaceModifiers20b72c0);
    for (std::int32_t i = 0; i < g_imageSpaceModifiers20b72c0; ++i) {
        imageSpaceModifierAnims1[i] = nullptr;
        imageSpaceModifierAnims2[i] = nullptr;
    }
    playerFlags.unk1_1 = false;
    queuedTargetLoc.isValid = false;
    std::memset(queuedWeaponAttachs, 0, sizeof(queuedWeaponAttachs));
    combatGroup = nullptr;
    teammateCount = 0;
    combatTimer = 0.0f;
    playerFlags.isInCombat = false;
    unkAD0 = 0;
    yieldTimer = 0.0f;
    chaseTimer = 0.0f;
    Function300b60(g_object31a5728);
    std::memset(unkA30, 0, sizeof(unkA30));
    aiConversationRunning = nullptr;
    playerFlags.unk0_4 = false;
    vampireFeedDetection = 0;
    targeted3D.reset();
    playerFlags.target3DDistant = false;
    currentLocation = nullptr;
    playerMarkerPath = new TeleportPath();
    skills = new PlayerSkills();
    g_ui219e5c0->openClose.AddEventSink(this);
    g_ui219e5c0->modeChange.AddEventSink(this);
    g_controlMap31a5690->userEventEnabled.AddEventSink(this);
    actorDoingPlayerCommand.handle = g_invalidHandle219e55c;
    animationObjectAction = 0x40;
    cachedVelocity = g_zeroPoint331c458;
    unk8E8 = 0;
    unk8EC = 0;
    lastRiddenMount.handle = g_invalidHandle219e55c;
    lightTarget.handle = g_invalidHandle219e55c;
    resistArrestCrime = nullptr;
    commandTimer = 0.0f;
    commandWaitMarker.handle = g_invalidHandle219e55c;
    boolFlags |= 0x2000;
    GetScriptEventSourceHolder()->BSTEventSource<TESTrackedStatsEvent>::AddEventSink(this);
    g_player31df300 = this;
}
