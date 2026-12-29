// Source exposure: mixed (the executable's run-time type information; the pinned image listing; merged units; through the included headers, community declarations, symbol names, CrashLogger PDB names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: IsLive after the check in the merged skyrim_shared/refs/BSPointerHandleLookup.h; the bodies that the header holds are named there.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// kScaleBit, kRevertOnlyBit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the numbers of the bits that kScale and kRevertOnly stand for there
// TestBit, IsLive, ActorPointer, visitor, targets: GUESS(low)
// kIndexMask, kAgeMask, kInUseBit: from skyrim_shared/refs/BSPointerHandleLookup.h
// 0x7508a0 PlayerCharacter::Revert
// CI hash: 0x7508a0 ?Revert@PlayerCharacter@@UEAAXPEAVBGSLoadFormBuffer@@@Z
#include "PlayerCharacter_73f670.h"
#include "../../bsscript/ScriptLocals_3426b0.h"
#include "../../gamebryo/nimain/NiAVObject_766a90.h"

namespace
{
    constexpr std::uint32_t kScaleBit = 4;       // in the change flags of a reference
    constexpr std::uint32_t kRevertOnlyBit = 2;  // in the flags of the load buffer

    using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

    // Whether the bit with the given number is set.
    template <class Word>
    inline bool TestBit(Word a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1) != 0;
    }

    // Whether the entry of the handle is in use, has the age of the handle and holds a reference that counts this entry as its own.
    template <class T>
    inline bool IsLive(const RefHandle<T>& a_handle)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;

        const std::uint32_t handle = a_handle.handle;
        const std::uint32_t index = handle & kIndexMask;
        const std::uint32_t age = handle & kAgeMask;
        const HandleEntry&  entry = g_handleTable[index];
        return (entry.flags & kInUseBit) != 0 && (entry.flags & kAgeMask) == age && (static_cast<std::uint32_t>(entry.ptr->refCount) >> 11) == index;
    }
}

// Takes back what a game has done to the player: resets his flags, timers, counters and handles, empties his lists and maps, and deletes his quest targets, his tints and the data kept for a change of shape.
void PlayerCharacter::Revert(BGSLoadFormBuffer* a_buf)
{
    PlayerBase::Character::Revert(a_buf);

    SetBlendCollisionFieldVisitor visitor = { 0 };
    TraverseScenegraphObjects(Get3D1(false), visitor);
    if (TestBit(a_buf->oldChangeFlags, kScaleBit)) {
        SetScale(1.0f);
    }
    g_handle3244c80.handle = g_invalidHandle219e55c;
    g_float20b746c = -1.0f;
    combatGroup = nullptr;
    teammateCount = 0;
    combatTimer = 0.0f;
    yieldTimer = 0.0f;
    playerFlags.unk4_7 = false;
    playerFlags.unk1_1 = false;
    playerFlags.unk1_5 = false;
    playerFlags.aiControlledToPos = false;
    playerFlags.aiControlledFromPos = false;
    playerFlags.aiControlledPackage = false;
    playerFlags.unk2_0 = true;
    unk8E4 = 5.0f;
    Function748d10(true);
    playerFlags.unk3_1 = false;
    if (TestBit<std::uint16_t>(a_buf->flags, kRevertOnlyBit)) {
        playerFlags.unk2_6 = false;
    }
    playerFlags.unk2_7 = false;
    playerFlags.unk0_4 = false;
    byCharGenFlag = 0;
    numberofStealWarnings = 0;
    stealWarningTimer = 0.0f;
    numberofPickpocketWarnings = 0;
    pickPocketWarningTimer = 0.0f;
    warnToLeaveTimeStamp.timeStamp = kInvalidFloat17f4248;
    // NOTE: original sets unk1_1 a second time.
    playerFlags.unk1_1 = false;
    sleepSeconds = 0;
    valueStolen = 0;
    for (std::int32_t i = 0; i < 15; ++i) {
        playerActionObjects[i].next = 0x10;
        playerActionObjects[i].refObj.handle = g_invalidHandle219e55c;
        playerActionObjects[i].timer = -1.0f;
    }
    mostRecentAction = 0xF;
    for (std::int32_t i = 0; i < 7; ++i) {
        crimeCounts[i] = 0;
    }
    vampireFeedDetection = 0;
    // NOTE: original gives unk8E4 the same value a second time.
    unk8E4 = 5.0f;
    totalPlayingTime = 0;
    // NOTE: original reads the clock before and after it empties the list; only the second time is kept.
    lastPlayingTimeUpdate = GetTickCount();
    g_list3244cc0.RemoveAll();
    lastPlayingTimeUpdate = GetTickCount();
    DestroyMouseSprings();
    RemoveAllNodes(droppedRefList);
    objectives.Clear();
    questLog.RemoveAll();
    unk4B0.RemoveAll();
    for (auto it = questTargets.Begin(); it != questTargets.End(); ++it) {
        BSTArray<TESQuestTarget*>* targets;
        it.GetValue(targets);
        delete targets;
    }
    questTargets.Clear();
    skills->Function78e930(a_buf);
    cachedVelocity = g_zeroPoint331c458;
    cachedVelocityTimeStamp = AITimeStamp{ 0.0f };
    velocityArray.Clear();
    closestConversation = nullptr;
    aiConversationRunning = nullptr;
    std::memset(queuedWeaponAttachs, 0, sizeof(queuedWeaponAttachs));
    playerFlags.hasQueuedEquipAnim = false;
    if (IsLive(playerMapMarker)) {
        Function3df5c0(playerMapMarker);
    }
    playerMapMarker.handle = g_invalidHandle219e55c;
    playerMarkerPath->Function4e6c70();
    ClearMapMarkerArray();
    autoAimActor.handle = g_invalidHandle219e55c;
    bulletAutoAim = g_zeroPoint331c458;
    g_controlMap31a5690->Functioncefbc0();
    PlayerCamera::singleton->Revert8fbf00(a_buf);
    crimeGoldMap.Clear();
    currentSayOnceInfosMap.Clear();
    if (ActorPointer(assumedIdentity).get()) {
        assumedIdentity.handle = g_invalidHandle219e55c;
        ClearCachedFactionFightReaction(true);
    }
    stolenItemValueMap.Clear();
    addedPerks.Clear();
    perks.Clear();
    standingStonePerks.Clear();
    playerFlags.attemptedYieldInCurrentCombat = false;
    resistArrestCrime = nullptr;
    unkBB0.clear();
    unkB20.ClearTints();
    jailSentence = 0;
    currentPrisonFaction = nullptr;
    factionOwnerFriendsMap.Clear();
    playerFlags.escaping = false;
    playerFlags.shouldUpdateCrosshair = false;
    playerFlags.unk4_2 = true;
    playerFlags.healthTutorialShown = false;
    playerFlags.magickaTutorialShown = false;
    playerFlags.staminaTutorialShown = false;
    perkCount = 0;
    lightTarget.handle = g_invalidHandle219e55c;
    unkB20.charGenRace = nullptr;
    unkB20.Function73f430(0);
    runesCast.Clear();
    powerAttackTimer = 0.0f;
    playerFlags.goToJailQueued = false;
    g_float3244c9c = 0.0f;
    Function5e9ca0();
    g_flag3244a94 = false;
    playerFlags.isSungazing = false;
    sunGazeImageModifierSpace = nullptr;
    sunGazeTimer = 0.0f;
    Function778cb0();
    if (preTransformationData) {
        delete static_cast<PreTransformationData*>(preTransformationData);
        preTransformationData = nullptr;
    }
    playerFlags.dragonRideTargetLocked = false;
    unk9CC.handle = g_invalidHandle219e55c;
    unk9D0 = nullptr;
    Function763f20(a_buf);
}
