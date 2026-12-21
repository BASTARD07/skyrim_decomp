// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the classes are the template arguments of the image's node classes, with the members their nodes' bodies use; the bodies are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, CombatBlackboardFlag, Actor, CombatGroup, CombatInventory, CombatState, CombatController, CombatAimController, PRIORITY, AITimeStamp, CombatBehaviorContextCloseMovement, CombatBehaviorAdvance, CombatBehaviorReposition, CombatBehaviorFlank, CombatBehaviorChase, CombatBehaviorBackoff, CombatBehaviorCircle, CombatBehaviorCheckUnreachableTarget, CombatBehaviorMaintainOptimalRange, CombatBehaviorFallback, CombatBehaviorFallbackToRanged, CombatBehaviorOrbit, CombatBehaviorFlankDistant, CombatBehaviorReturnToCombatArea, CombatBehaviorStalk, CombatBehaviorFleeToCover, CombatBehaviorGroundAttack, CombatBehaviorHover, CombatBehaviorPerchAttack, CombatBehaviorAttackFromCover, CombatBehaviorFindCover, CombatBehaviorWaitBehindCover, CombatBehaviorAcquireItem, CombatBehaviorAcquireResource, FLAG, CombatBehaviorBlock, CombatBehaviorContextMagic, CombatBehaviorCastConcentrationSpell, CombatBehaviorCastImmediateSpell, CombatBehaviorContextAcquireWeapon, CombatBehaviorContextBlock, CombatBehaviorContextDodgeThreat, CombatBehaviorContextFindAttackLocation, CombatBehaviorContextSearch, CombatBehaviorContextRanged, CombatBehaviorContextShout, CombatBehaviorContextUsePotion, CombatBehaviorDisableAim, CombatBehaviorDodgeThreat, CombatBehaviorDynamicConditionalNode, CombatBehaviorDynamicSelector, CombatBehaviorEnableBlackboardFlag, CombatBehaviorEquipContext, CombatBehaviorFaceAngle, NextChildSelector: EXE_RTTI STANDIN; names from the run-time type names of the image's node classes, declared only as far as the bodies need
// WeightedRandomChildSelector, CombatBehaviorFallbackSelector, CombatBehaviorFlee, CombatBehaviorFollowPath, CombatBehaviorHide, CombatBehaviorIdle, CombatBehaviorLand, CombatBehaviorLandNearby, CombatBehaviorParallel, CombatBehaviorRangedAttack, CombatBehaviorRepeat, FLAGS, COMBAT_SEARCH_PRIORITY, CombatBehaviorSearch, CombatBehaviorSearchInvestigateDoor, CombatBehaviorSearchLocation, CombatBehaviorSequence, CombatBehaviorTrackTarget, CombatBehaviorWatchTarget, RandomValueChildSelector: EXE_RTTI STANDIN; names from the run-time type names of the image's node classes, declared only as far as the bodies need
// BGSLoadGameBuffer, CombatObject, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatBehaviorController, AITimer, CombatBehaviorController::GetCurrentCombatState, CombatBehaviorController::GetCurrentCombatInventory, CombatBehaviorController::GetCurrentCombatGroup, CombatBehaviorController::GetCurrentCombatController, CombatBehaviorController::GetCurrentAttacker, CombatBehaviorController::defaultThread, CombatBehaviorController::combatController, AITimeStamp::LoadGame, AITimeStamp::timeStamp, AITimer::SaveGame, AITimer::LoadGame, AITimer::aiTimer, AITimer::timer, BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorSavedData::SaveGame, CombatBehaviorPathing::SaveGame, RefFormRecord::SaveGame, CombatBehaviorContextCloseMovement::SaveGame, CombatBehaviorAdvance::Exit, CombatBehaviorAdvance::Enter, CombatBehaviorAdvance::LoadGame, CombatBehaviorAdvance::SaveGame, CombatBehaviorReposition::Exit, CombatBehaviorReposition::Enter, CombatBehaviorReposition::LoadGame, CombatBehaviorReposition::SaveGame, CombatBehaviorFlank::Enter, CombatBehaviorFlank::LoadGame, CombatBehaviorFlank::SaveGame, CombatBehaviorFlank::Exit, CombatBehaviorChase::Enter, CombatBehaviorChase::LoadGame, CombatBehaviorChase::SaveGame, CombatBehaviorChase::Exit, CombatBehaviorBackoff::Enter, CombatBehaviorBackoff::LoadGame, CombatBehaviorBackoff::SaveGame, CombatBehaviorBackoff::Exit, CombatBehaviorCircle::Enter, CombatBehaviorCircle::LoadGame, CombatBehaviorCircle::SaveGame, CombatBehaviorCircle::Exit, CombatBehaviorCheckUnreachableTarget::Enter, CombatBehaviorCheckUnreachableTarget::LoadGame, CombatBehaviorCheckUnreachableTarget::SaveGame, CombatBehaviorCheckUnreachableTarget::Exit, CombatBehaviorMaintainOptimalRange::Enter, CombatBehaviorMaintainOptimalRange::LoadGame, CombatBehaviorMaintainOptimalRange::SaveGame, CombatBehaviorMaintainOptimalRange::Exit, CombatBehaviorFallback::Enter, CombatBehaviorFallback::LoadGame, CombatBehaviorFallback::SaveGame, CombatBehaviorFallback::Exit, CombatBehaviorFallbackToRanged::Enter: GUESS(low); named after the node slots that call them
// CombatBehaviorFallbackToRanged::LoadGame, CombatBehaviorFallbackToRanged::SaveGame, CombatBehaviorFallbackToRanged::Exit, CombatBehaviorOrbit::Enter, CombatBehaviorOrbit::LoadGame, CombatBehaviorOrbit::SaveGame, CombatBehaviorOrbit::Exit, CombatBehaviorFlankDistant::Enter, CombatBehaviorFlankDistant::LoadGame, CombatBehaviorFlankDistant::SaveGame, CombatBehaviorFlankDistant::Exit, CombatBehaviorReturnToCombatArea::Enter, CombatBehaviorReturnToCombatArea::LoadGame, CombatBehaviorReturnToCombatArea::SaveGame, CombatBehaviorReturnToCombatArea::Exit, CombatBehaviorStalk::Enter, CombatBehaviorStalk::LoadGame, CombatBehaviorStalk::SaveGame, CombatBehaviorStalk::Exit, CombatBehaviorFleeToCover::Enter, CombatBehaviorFleeToCover::LoadGame, CombatBehaviorFleeToCover::SaveGame, CombatBehaviorFleeToCover::Exit, CombatBehaviorGroundAttack::Enter, CombatBehaviorGroundAttack::LoadGame, CombatBehaviorGroundAttack::SaveGame, CombatBehaviorGroundAttack::Exit, CombatBehaviorHover::Enter, CombatBehaviorHover::LoadGame, CombatBehaviorHover::SaveGame, CombatBehaviorHover::Exit, CombatBehaviorPerchAttack::Enter, CombatBehaviorPerchAttack::LoadGame, CombatBehaviorPerchAttack::SaveGame, CombatBehaviorPerchAttack::Exit, CombatBehaviorAttackFromCover::Enter, CombatBehaviorAttackFromCover::LoadGame, CombatBehaviorAttackFromCover::SaveGame, CombatBehaviorAttackFromCover::Exit, CombatBehaviorFindCover::Enter: GUESS(low); named after the node slots that call them
// CombatBehaviorFindCover::LoadGame, CombatBehaviorFindCover::SaveGame, CombatBehaviorFindCover::Exit, CombatBehaviorWaitBehindCover::Enter, CombatBehaviorWaitBehindCover::LoadGame, CombatBehaviorWaitBehindCover::SaveGame, CombatBehaviorWaitBehindCover::Exit, CombatBehaviorAcquireItem::SaveGame, CombatBehaviorAcquireItem::Enter, CombatBehaviorAcquireItem::Exit, CombatBehaviorAcquireItem::LoadGame, CombatBehaviorAcquireResource::Enter, CombatBehaviorAcquireResource::SaveGame, CombatBehaviorAcquireResource::LoadGame, CombatBehaviorAcquireResource::Exit, CombatBehaviorBlock::Enter, CombatBehaviorBlock::LoadGame, CombatBehaviorBlock::Exit, CombatBehaviorBlock::SaveGame, CombatBehaviorCastConcentrationSpell::Exit, CombatBehaviorCastConcentrationSpell::Enter, CombatBehaviorCastConcentrationSpell::LoadGame, CombatBehaviorCastConcentrationSpell::SaveGame, CombatBehaviorCastImmediateSpell::Exit, CombatBehaviorCastImmediateSpell::Enter, CombatBehaviorCastImmediateSpell::LoadGame, CombatBehaviorCastImmediateSpell::SaveGame, CombatBehaviorContextAcquireWeapon::SaveGame, CombatBehaviorContextBlock::SaveGame, CombatBehaviorContextDodgeThreat::SaveGame, CombatBehaviorContextFindAttackLocation::SaveGame, CombatBehaviorContextSearch::SaveGame, CombatBehaviorContextRanged::SaveGame, CombatCasterData::SaveGame, CombatBehaviorContextShout::SaveGame, CombatBehaviorContextUsePotion::SaveGame, CombatBehaviorDisableAim::Enter: GUESS(low); named after the node slots that call them
// CombatBehaviorDisableAim::SaveGame, CombatBehaviorDisableAim::LoadGame, CombatBehaviorDisableAim::Exit, CombatBehaviorDodgeThreat::Enter, CombatBehaviorDodgeThreat::LoadGame, CombatBehaviorDodgeThreat::Exit, CombatBehaviorDodgeThreat::SaveGame, CombatBehaviorDynamicConditionalNode::Enter, CombatBehaviorDynamicConditionalNode::SaveGame, CombatBehaviorDynamicConditionalNode::LoadGame, CombatBehaviorDynamicConditionalNode::Exit, CombatBehaviorDynamicSelector::Enter, CombatBehaviorDynamicSelector::Exit, CombatBehaviorDynamicSelector::SaveGame, CombatBehaviorDynamicSelector::LoadGame, CombatBehaviorEnableBlackboardFlag::Enter, CombatBehaviorEnableBlackboardFlag::SaveGame, CombatBehaviorEnableBlackboardFlag::LoadGame, CombatBehaviorEnableBlackboardFlag::Exit, CombatBehaviorEquipContext::SaveGame, CombatBehaviorFaceAngle::Enter, CombatBehaviorFaceAngle::SaveGame, CombatBehaviorFaceAngle::LoadGame, CombatBehaviorFaceAngle::Exit, NextChildSelector::LoadGame, WeightedRandomChildSelector::LoadGame, CombatBehaviorFallbackSelector::Enter, CombatBehaviorFallbackSelector::LoadGame, CombatBehaviorFallbackSelector::Exit, CombatBehaviorFallbackSelector::SaveGame, CombatBehaviorFlee::Enter, CombatBehaviorFlee::LoadGame, CombatBehaviorFlee::SaveGame, CombatBehaviorFlee::Exit, CombatBehaviorFollowPath::Enter, CombatBehaviorFollowPath::SaveGame, CombatBehaviorFollowPath::LoadGame, CombatBehaviorFollowPath::Exit: GUESS(low); named after the node slots that call them
// CombatBehaviorHide::Exit, CombatBehaviorHide::Enter, CombatBehaviorHide::SaveGame, CombatBehaviorHide::LoadGame, CombatBehaviorIdle::Enter, CombatBehaviorIdle::SaveGame, CombatBehaviorIdle::LoadGame, CombatBehaviorIdle::Exit, CombatBehaviorLand::Enter, CombatBehaviorLand::LoadGame, CombatBehaviorLand::SaveGame, CombatBehaviorLand::Exit, CombatBehaviorLandNearby::Enter, CombatBehaviorLandNearby::Exit, CombatBehaviorParallel::Enter, CombatBehaviorParallel::SaveGame, CombatBehaviorParallel::LoadGame, CombatBehaviorParallel::Exit, CombatBehaviorRangedAttack::Exit, CombatBehaviorRangedAttack::Enter, CombatBehaviorRangedAttack::LoadGame, CombatBehaviorRangedAttack::SaveGame, CombatBehaviorRepeat::Enter, CombatBehaviorRepeat::SaveGame, CombatBehaviorRepeat::LoadGame, CombatBehaviorRepeat::Exit, CombatBehaviorSearch::Enter, CombatBehaviorSearch::LoadGame, CombatBehaviorSearch::SaveGame, CombatBehaviorSearch::Exit, CombatBehaviorSearchInvestigateDoor::Enter, CombatBehaviorSearchInvestigateDoor::Exit, CombatBehaviorSearchInvestigateDoor::SaveGame, CombatBehaviorSearchInvestigateDoor::LoadGame, CombatBehaviorSearchLocation::Enter, CombatBehaviorSearchLocation::Exit, CombatBehaviorSearchLocation::SaveGame, CombatBehaviorSearchLocation::LoadGame, CombatBehaviorSequence::Enter, CombatBehaviorSequence::SaveGame, CombatBehaviorSequence::LoadGame, CombatBehaviorSequence::Exit, CombatBehaviorTrackTarget::Enter: GUESS(low); named after the node slots that call them
// CombatBehaviorTrackTarget::SaveGame, CombatBehaviorTrackTarget::LoadGame, CombatBehaviorTrackTarget::Exit, CombatBehaviorWatchTarget::Enter, CombatBehaviorWatchTarget::SaveGame, CombatBehaviorWatchTarget::LoadGame, CombatBehaviorWatchTarget::Exit, RandomValueChildSelector::LoadGame: GUESS(low); named after the node slots that call them
// CombatPathing8d8da0, CombatBehaviorInstanceCount, CombatBehaviorSavedData, CombatBehaviorPathing, RefFormRecord, CombatMovement887d80, CombatMagicItem8b4780, CombatWeaponItem, CombatCasterData, Choice86ff90, SearchArea11b6ab0: GUESS(low)
// CombatController::Function561bf0, CombatBehaviorController::unk08, AITimer::AITimer, BGSLoadGameBuffer::LoadObject, BGSLoadGameBuffer::LoadValue, CombatPathing8d8da0::Function8d8da0, CombatPathing8d8da0::IsRunning, CombatPathing8d8da0::unk10, CombatPathing8d8da0::unk14, CombatBehaviorInstanceCount::CombatBehaviorInstanceCount, CombatBehaviorInstanceCount::~CombatBehaviorInstanceCount, CombatBehaviorInstanceCount::s_count, CombatBehaviorSavedData::data, CombatBehaviorPathing::Update, CombatBehaviorPathing::pathing, RefFormRecord::reference, RefFormRecord::form, RefFormRecord::value, CombatMovement887d80::unk10, CombatMovement887d80::flags, CombatBehaviorContextCloseMovement::object00, CombatBehaviorContextCloseMovement::object08, CombatBehaviorAdvance::~CombatBehaviorAdvance, CombatBehaviorAdvance::Update, CombatBehaviorAdvance::object00, CombatBehaviorAdvance::object08, CombatBehaviorAdvance::object10, CombatBehaviorAdvance::object18, CombatBehaviorReposition::~CombatBehaviorReposition, CombatBehaviorReposition::Update, CombatBehaviorReposition::object00, CombatBehaviorReposition::object08, CombatBehaviorReposition::object10, CombatBehaviorReposition::object18, CombatBehaviorFlank::Update, CombatBehaviorFlank::object00, CombatBehaviorFlank::object08, CombatBehaviorFlank::object10, CombatBehaviorFlank::object18, CombatBehaviorChase::Update, CombatBehaviorChase::object00, CombatBehaviorChase::object08: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorChase::object10, CombatBehaviorChase::object18, CombatBehaviorBackoff::Update, CombatBehaviorBackoff::object00, CombatBehaviorBackoff::timer08, CombatBehaviorCircle::Update, CombatBehaviorCircle::object00, CombatBehaviorCircle::timer08, CombatBehaviorCheckUnreachableTarget::Update, CombatBehaviorCheckUnreachableTarget::object00, CombatBehaviorCheckUnreachableTarget::timer08, CombatBehaviorMaintainOptimalRange::Update, CombatBehaviorMaintainOptimalRange::object00, CombatBehaviorMaintainOptimalRange::timer08, CombatBehaviorFallback::Update, CombatBehaviorFallback::object00, CombatBehaviorFallback::timer08, CombatBehaviorFallback::timer10, CombatBehaviorFallbackToRanged::Update, CombatBehaviorFallbackToRanged::object00, CombatBehaviorFallbackToRanged::timer08, CombatBehaviorOrbit::Update, CombatBehaviorOrbit::object00, CombatBehaviorOrbit::timer08, CombatBehaviorFlankDistant::Update, CombatBehaviorFlankDistant::object00, CombatBehaviorFlankDistant::object08, CombatBehaviorReturnToCombatArea::Update, CombatBehaviorReturnToCombatArea::object00, CombatBehaviorReturnToCombatArea::object08, CombatBehaviorStalk::Update, CombatBehaviorStalk::object00, CombatBehaviorStalk::timer08, CombatBehaviorStalk::object10, CombatBehaviorFleeToCover::Update, CombatBehaviorFleeToCover::object00, CombatBehaviorFleeToCover::object08, CombatBehaviorFleeToCover::object10, CombatBehaviorGroundAttack::Update: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorGroundAttack::object00, CombatBehaviorGroundAttack::object08, CombatBehaviorGroundAttack::timer10, CombatBehaviorHover::Update, CombatBehaviorHover::object00, CombatBehaviorHover::object08, CombatBehaviorHover::timer10, CombatBehaviorPerchAttack::Update, CombatBehaviorPerchAttack::object00, CombatBehaviorPerchAttack::object08, CombatBehaviorPerchAttack::timer10, CombatBehaviorPerchAttack::timer18, CombatBehaviorAttackFromCover::Update, CombatBehaviorAttackFromCover::timer00, CombatBehaviorAttackFromCover::timer08, CombatBehaviorAttackFromCover::object10, CombatBehaviorFindCover::Update, CombatBehaviorFindCover::object00, CombatBehaviorFindCover::object08, CombatBehaviorFindCover::object10, CombatBehaviorFindCover::timer18, CombatBehaviorWaitBehindCover::Update, CombatBehaviorWaitBehindCover::object00, CombatBehaviorWaitBehindCover::object08, CombatBehaviorWaitBehindCover::timer10, CombatBehaviorAcquireItem::Update, CombatBehaviorAcquireItem::object00, CombatBehaviorAcquireItem::item, CombatBehaviorAcquireItem::timer20, CombatBehaviorAcquireItem::timer28, CombatBehaviorAcquireResource::CombatBehaviorAcquireResource, CombatBehaviorAcquireResource::Update, CombatBehaviorAcquireResource::unk00, CombatBehaviorAcquireResource::count, CombatBehaviorAcquireResource::flags, CombatBehaviorAcquireResource::unk10, CombatBehaviorBlock::Update, CombatBehaviorBlock::timer00, CombatBehaviorBlock::timer08: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorBlock::timer10, CombatMagicItem8b4780::unk00, CombatMagicItem8b4780::unk30, CombatBehaviorContextMagic::Function8b4780, CombatBehaviorContextMagic::item, CombatBehaviorCastConcentrationSpell::CombatBehaviorCastConcentrationSpell, CombatBehaviorCastConcentrationSpell::Update, CombatBehaviorCastConcentrationSpell::timer, CombatBehaviorCastConcentrationSpell::unk08, CombatBehaviorCastImmediateSpell::CombatBehaviorCastImmediateSpell, CombatBehaviorCastImmediateSpell::Update, CombatBehaviorCastImmediateSpell::timer, CombatBehaviorCastImmediateSpell::unk08, CombatBehaviorContextAcquireWeapon::item00, CombatBehaviorContextAcquireWeapon::item18, CombatBehaviorContextAcquireWeapon::object30, CombatBehaviorContextBlock::~CombatBehaviorContextBlock, CombatBehaviorContextBlock::unk00, CombatBehaviorContextDodgeThreat::unk00, CombatBehaviorContextSearch::unk00, CombatWeaponItem::form, CombatBehaviorContextRanged::Function55dc90, CombatBehaviorContextRanged::weapon, CombatCasterData::~CombatCasterData, CombatCasterData::unk00, CombatBehaviorContextShout::caster, CombatBehaviorContextShout::shout, CombatBehaviorContextUsePotion::caster, CombatBehaviorContextUsePotion::potion, CombatBehaviorDisableAim::CombatBehaviorDisableAim, CombatBehaviorDisableAim::Update, CombatBehaviorDisableAim::unk00, CombatBehaviorDodgeThreat::CombatBehaviorDodgeThreat, CombatBehaviorDodgeThreat::Update: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorDodgeThreat::object00, CombatBehaviorDodgeThreat::threatID, CombatBehaviorDodgeThreat::object10, CombatBehaviorDodgeThreat::object18, CombatBehaviorDodgeThreat::timer20, CombatBehaviorDodgeThreat::timer28, CombatBehaviorDynamicConditionalNode::CombatBehaviorDynamicConditionalNode, CombatBehaviorDynamicConditionalNode::Update, CombatBehaviorDynamicConditionalNode::pChildThread, CombatBehaviorDynamicConditionalNode::timerStart, CombatBehaviorDynamicConditionalNode::timerInterval, CombatBehaviorDynamicSelector::~CombatBehaviorDynamicSelector, CombatBehaviorDynamicSelector::Update, CombatBehaviorDynamicSelector::unk00, CombatBehaviorDynamicSelector::childThread, CombatBehaviorDynamicSelector::unk10, CombatBehaviorEnableBlackboardFlag::CombatBehaviorEnableBlackboardFlag, CombatBehaviorEnableBlackboardFlag::Update, CombatBehaviorEnableBlackboardFlag::flag, CombatBehaviorEquipContext::unk00, CombatBehaviorEquipContext::object08, CombatBehaviorEquipContext::unk10, CombatBehaviorFaceAngle::CombatBehaviorFaceAngle, CombatBehaviorFaceAngle::Update, CombatBehaviorFaceAngle::unk00, WeightedRandomChildSelector::WeightedRandomChildSelector, WeightedRandomChildSelector::unk00, WeightedRandomChildSelector::choice, CombatBehaviorFallbackSelector::CombatBehaviorFallbackSelector, CombatBehaviorFallbackSelector::Update, CombatBehaviorFallbackSelector::selector, CombatBehaviorFallbackSelector::child: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorFlee::CombatBehaviorFlee, CombatBehaviorFlee::Update, CombatBehaviorFlee::object00, CombatBehaviorFlee::distance, CombatBehaviorFollowPath::CombatBehaviorFollowPath, CombatBehaviorFollowPath::Update, CombatBehaviorFollowPath::unk00, CombatBehaviorHide::Update, CombatBehaviorHide::unk00, CombatBehaviorIdle::CombatBehaviorIdle, CombatBehaviorIdle::Update, CombatBehaviorIdle::timer, CombatBehaviorLand::CombatBehaviorLand, CombatBehaviorLand::Update, CombatBehaviorLand::object00, CombatBehaviorLand::object08, CombatBehaviorLand::distance, CombatBehaviorLandNearby::CombatBehaviorLandNearby, CombatBehaviorParallel::CombatBehaviorParallel, CombatBehaviorParallel::Update, CombatBehaviorParallel::unk00, CombatBehaviorRangedAttack::CombatBehaviorRangedAttack, CombatBehaviorRangedAttack::Update, CombatBehaviorRangedAttack::timer, CombatBehaviorRangedAttack::time08, CombatBehaviorRepeat::CombatBehaviorRepeat, CombatBehaviorRepeat::Update, CombatBehaviorRepeat::flags, CombatBehaviorRepeat::interval, CombatBehaviorRepeat::timer, CombatBehaviorSearch::CombatBehaviorSearch, CombatBehaviorSearch::Update, CombatBehaviorSearch::object00, CombatBehaviorSearch::timer08, CombatBehaviorSearchInvestigateDoor::CombatBehaviorSearchInvestigateDoor, CombatBehaviorSearchInvestigateDoor::Update, CombatBehaviorSearchInvestigateDoor::object00, CombatBehaviorSearchInvestigateDoor::door, CombatBehaviorSearchInvestigateDoor::timer: GUESS(low); the offsets, sizes, order and constants are from the listing
// SearchArea11b6ab0::~SearchArea11b6ab0, SearchArea11b6ab0::unk00, CombatBehaviorSearchLocation::CombatBehaviorSearchLocation, CombatBehaviorSearchLocation::Update, CombatBehaviorSearchLocation::object00, CombatBehaviorSearchLocation::unk08, CombatBehaviorSearchLocation::area, CombatBehaviorSequence::CombatBehaviorSequence, CombatBehaviorSequence::Update, CombatBehaviorSequence::child, CombatBehaviorTrackTarget::CombatBehaviorTrackTarget, CombatBehaviorTrackTarget::Update, CombatBehaviorTrackTarget::unk00, CombatBehaviorWatchTarget::CombatBehaviorWatchTarget, CombatBehaviorWatchTarget::Update, CombatBehaviorWatchTarget::unk00, CombatBehaviorWatchTarget::timer, RandomValueChildSelector::child, Choice86ff90::LoadGame, Choice86ff90::value: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "../../../gamebryo/nimain/NiPointer.h"
#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer.h"
#include "CombatBehaviorThread.h"
#include <cfloat>
#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer;
class BSFixedString;
class CombatBlackboardFlag;
class Actor;
class CombatGroup;
class CombatInventory;
class CombatState;
class CombatController
{
public:
    void Function561bf0(std::uint8_t a_value);  // callee at 0x561bf0
};

class CombatBehaviorController
{
public:
    static CombatState*      GetCurrentCombatState();       // callee at 0x86eb40
    static CombatInventory*  GetCurrentCombatInventory();   // callee at 0x86eb80
    static CombatGroup*      GetCurrentCombatGroup();       // callee at 0x86ebc0
    static CombatController* GetCurrentCombatController();  // callee at 0x86ec00
    static Actor*            GetCurrentAttacker();          // callee at 0x86ec30

    CombatBehaviorThread* defaultThread;     // 00
    std::uint8_t          unk08[0x18];       // 08
    CombatController*     combatController;  // 20
};

class CombatAimController
{
public:
    enum PRIORITY : int;
};

struct AITimeStamp
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x736ff0

    float timeStamp;  // 00
};

struct AITimer
{
    AITimer() : aiTimer(0.0f), timer(0.0f) {}

    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x736e90
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x736f20

    float aiTimer;  // 00
    float timer;    // 04
};

class CombatObject;

class BGSLoadGameBuffer
{
public:
    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    CombatObject* LoadObject();                                                                  // callee at 0x855090

    // Reads one plain value in the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }
};

// The base of the combat AI's shared objects.
class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                    // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};

// guess: the object a movement behavior keeps while the actor follows its path.
class CombatPathing8d8da0 : public CombatObject
{
public:
    void Function8d8da0();  // callee at 0x8d8da0
    bool IsRunning() const { return unk14 >= 1 && unk14 <= 3; }

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

// Counts the live instances of one kind of behavior.
template <class T>
class CombatBehaviorInstanceCount
{
public:
    CombatBehaviorInstanceCount() { ++s_count; }
    ~CombatBehaviorInstanceCount() { --s_count; }

    static std::int32_t s_count;
};

// guess: the behaviors whose save writes the object they start with share it
class CombatBehaviorSavedData
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) { a_buffer->SaveData(data.get()); }

    NiPointer<CombatObject> data;  // 00
};

// guess: the behaviors that move along a path and end when it does
class CombatBehaviorPathing
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) { a_buffer->SaveData(pathing.get()); }
    void Update()
    {
        pathing->Function8d8da0();
        if (!pathing->IsRunning()) {
            g_currentThread_tls_0x6a0->Ascend();
        }
    }

    NiPointer<CombatPathing8d8da0> pathing;  // 00
};

// The type of the merged unit RefFormRecord_875bf0.h, declared again because that header brings in the save
// buffer of BGSSaveGameBuffer_17ad80.h, a second definition of the one used here.
struct RefFormRecord
{
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x875bf0

    std::uint32_t reference;  // 00
    TESForm*      form;       // 08
    std::uint32_t value;      // 10
};
static_assert(sizeof(RefFormRecord) == 0x18, "RefFormRecord size");

// guess: the movement data the close movement behaviors share through their context
class CombatMovement887d80 : public CombatObject
{
public:
    std::uint8_t  unk10[0x2C];  // 10
    std::uint32_t flags;        // 3C
};

class CombatBehaviorContextCloseMovement
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
    }

    NiPointer<CombatMovement887d80> object00;  // 00
    NiPointer<CombatObject> object08;  // 08
};

class CombatBehaviorAdvance
{
public:
    ~CombatBehaviorAdvance();  // callee at 0x887d80
    void Exit() { g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextCloseMovement>()->object00->flags &= ~2u; }
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object10.get());
        a_buffer->SaveData(object18.get());
    }
    void Update();

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    NiPointer<CombatObject>  object10;  // 10
    NiPointer<CombatObject>  object18;  // 18
};

class CombatBehaviorReposition
{
public:
    ~CombatBehaviorReposition();  // callee at 0x887d80
    void Exit() { g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextCloseMovement>()->object00->flags &= ~2u; }
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object10.get());
        a_buffer->SaveData(object18.get());
    }
    void Update();

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    NiPointer<CombatObject>  object10;  // 10
    NiPointer<CombatObject>  object18;  // 18
};

class CombatBehaviorFlank
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object10.get());
        a_buffer->SaveData(object18.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    NiPointer<CombatObject>  object10;  // 10
    NiPointer<CombatObject>  object18;  // 18
};

class CombatBehaviorChase
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object18.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object10.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    NiPointer<CombatObject>  object10;  // 10
    NiPointer<CombatObject>  object18;  // 18
};

class CombatBehaviorBackoff
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer08.LoadGame(a_buffer);
        object00 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer08.SaveGame(a_buffer);
        a_buffer->SaveData(object00.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
};

class CombatBehaviorCircle
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer08.LoadGame(a_buffer);
        object00 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer08.SaveGame(a_buffer);
        a_buffer->SaveData(object00.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
};

class CombatBehaviorCheckUnreachableTarget
{
public:
    void Enter() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer08.LoadGame(a_buffer);
        object00 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer08.SaveGame(a_buffer);
        a_buffer->SaveData(object00.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
};

class CombatBehaviorMaintainOptimalRange
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer08.LoadGame(a_buffer);
        object00 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer08.SaveGame(a_buffer);
        a_buffer->SaveData(object00.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
};

class CombatBehaviorFallback
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer08.LoadGame(a_buffer);
        timer10.LoadGame(a_buffer);
        object00 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer08.SaveGame(a_buffer);
        timer10.SaveGame(a_buffer);
        a_buffer->SaveData(object00.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
    AITimer                  timer10;  // 10
};

class CombatBehaviorFallbackToRanged
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        timer08.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        timer08.SaveGame(a_buffer);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
};

class CombatBehaviorOrbit
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        timer08.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        timer08.SaveGame(a_buffer);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
};

class CombatBehaviorFlankDistant
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
};

class CombatBehaviorReturnToCombatArea
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
};

class CombatBehaviorStalk
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer08.LoadGame(a_buffer);
        object00 = a_buffer->LoadObject();
        object10 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer08.SaveGame(a_buffer);
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object10.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
    NiPointer<CombatObject>  object10;  // 10
};

class CombatBehaviorFleeToCover
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
        object10 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object10.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    NiPointer<CombatObject>  object10;  // 10
};

class CombatBehaviorGroundAttack : public CombatBehaviorInstanceCount<CombatBehaviorGroundAttack>
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
        timer10.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        timer10.SaveGame(a_buffer);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    AITimer                  timer10;  // 10
};

class CombatBehaviorHover : public CombatBehaviorInstanceCount<CombatBehaviorHover>
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
        timer10.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        timer10.SaveGame(a_buffer);
    }
    void Update();
    void Exit();

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    AITimer                  timer10;  // 10
};

class CombatBehaviorPerchAttack
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
        timer10.LoadGame(a_buffer);
        timer18.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        timer10.SaveGame(a_buffer);
        timer18.SaveGame(a_buffer);
    }
    void Update();
    void Exit();

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    AITimer                  timer10;  // 10
    AITimer                  timer18;  // 18
};

class CombatBehaviorAttackFromCover
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer00.LoadGame(a_buffer);
        timer08.LoadGame(a_buffer);
        object10 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer00.SaveGame(a_buffer);
        timer08.SaveGame(a_buffer);
        a_buffer->SaveData(object10.get());
    }
    void Update();
    void Exit() {}

    AITimer                  timer00;  // 00
    AITimer                  timer08;  // 08
    NiPointer<CombatObject>  object10;  // 10
};

class CombatBehaviorFindCover
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
        object10 = a_buffer->LoadObject();
        timer18.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object10.get());
        timer18.SaveGame(a_buffer);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    NiPointer<CombatObject>  object10;  // 10
    AITimer                  timer18;  // 18
};

class CombatBehaviorWaitBehindCover
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer10.LoadGame(a_buffer);
        object08 = a_buffer->LoadObject();
        object00 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer10.SaveGame(a_buffer);
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object00.get());
    }
    void Update();
    void Exit();

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    AITimer                  timer10;  // 10
};

class CombatBehaviorAcquireItem
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        item.SaveGame(a_buffer);
        timer28.SaveGame(a_buffer);
        timer20.SaveGame(a_buffer);
    }
    void Enter();
    void Update();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    NiPointer<CombatObject> object00;  // 00
    RefFormRecord           item;      // 08
    AITimer                 timer20;   // 20
    AITimer                 timer28;   // 28
};

class CombatBehaviorAcquireResource
{
public:
    enum FLAG : int;

    CombatBehaviorAcquireResource();                                                                  // callee at 0x871f20
    CombatBehaviorAcquireResource(const BSFixedString& a_name, std::int32_t a_count, FLAG a_flags = FLAG(0));  // callee at 0x871f40
    void Enter();                                                                                     // callee at 0x872020
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x872420
    void Update();
    void Exit();

    std::uint64_t unk00;  // 00
    std::int32_t  count;  // 08
    FLAG          flags;  // 0C
    std::uint64_t unk10;  // 10
};

class CombatBehaviorBlock
{
public:
    void Enter();  // callee at 0x880070

    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer00.LoadGame(a_buffer);
        timer08.LoadGame(a_buffer);
        timer10.LoadGame(a_buffer);
    }
    void Update();
    void Exit();
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    AITimer timer00;  // 00
    AITimer timer08;  // 08
    AITimer timer10;  // 10
};

class CombatMagicItem8b4780
{
public:
    std::uint8_t unk00[0x30];  // 00
    std::int32_t unk30;        // 30
};

class CombatBehaviorContextMagic
{
public:
    void Function8b4780();  // callee at 0x8b4780

    CombatMagicItem8b4780* item;  // 00
};

class CombatBehaviorCastConcentrationSpell
{
public:
    CombatBehaviorCastConcentrationSpell() : unk08(false) {}
    CombatBehaviorCastConcentrationSpell(bool a_unk08) : unk08(a_unk08) {}
    void Exit()
    {
        CombatBehaviorContextMagic* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextMagic>();
        if (context->item->unk30 != 0) {
            context->Function8b4780();
        }
    }
    void Enter();  // callee at 0x8b5490
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer.LoadGame(a_buffer);
        a_buffer->LoadValue(unk08);
    }
    void Update();
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    AITimer timer;  // 00
    bool    unk08;  // 08
};

class CombatBehaviorCastImmediateSpell
{
public:
    CombatBehaviorCastImmediateSpell() : unk08(false) {}
    CombatBehaviorCastImmediateSpell(bool a_unk08) : unk08(a_unk08) {}
    void Exit()
    {
        CombatBehaviorContextMagic* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextMagic>();
        if (context->item->unk30 != 0) {
            context->Function8b4780();
        }
    }
    void Enter();  // callee at 0x8b5180
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer.LoadGame(a_buffer);
        a_buffer->LoadValue(unk08);
    }
    void Update();
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    AITimer timer;  // 00
    bool    unk08;  // 08
};

class CombatBehaviorContextAcquireWeapon
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        item00.SaveGame(a_buffer);
        item18.SaveGame(a_buffer);
        a_buffer->SaveData(object30.get());
    }

    RefFormRecord           item00;    // 00
    RefFormRecord           item18;    // 18
    NiPointer<CombatObject> object30;  // 30
};

class CombatBehaviorContextBlock
{
public:
    ~CombatBehaviorContextBlock();  // callee at 0x8b7cd0
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint8_t unk00[0x48];  // 00
};

class CombatBehaviorContextDodgeThreat
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint32_t unk00;  // 00
};

class CombatBehaviorContextFindAttackLocation
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorContextSearch
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint32_t unk00[3];  // 00
};

class CombatWeaponItem : public CombatObject
{
public:
    TESForm* form;  // 10
};

class CombatBehaviorContextRanged
{
public:
    void Function55dc90();  // callee at 0x55dc90
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(weapon.get());
        a_buffer->SaveForm(weapon.get() ? weapon.get()->form : nullptr, 0);
    }

    NiPointer<CombatWeaponItem> weapon;  // 00
};

// guess: the shout and potion contexts start with the same caster data
class CombatCasterData
{
public:
    ~CombatCasterData();                          // callee at 0x8b4260
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x8b4f40

    std::uint8_t unk00[0x20];  // 00
};

class CombatBehaviorContextShout
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        caster.SaveGame(a_buffer);
        a_buffer->SaveForm(shout, 0);
    }

    CombatCasterData caster;  // 00
    TESForm*         shout;   // 20
};

class CombatBehaviorContextUsePotion
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        caster.SaveGame(a_buffer);
        a_buffer->SaveForm(potion, 0);
    }

    CombatCasterData caster;  // 00
    TESForm*         potion;  // 20
};

class CombatBehaviorDisableAim
{
public:
    CombatBehaviorDisableAim(CombatAimController::PRIORITY a_priority = CombatAimController::PRIORITY(0));  // callee at 0x8bb700
    void Enter() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8bb860
    void Update();
    void Exit() {}

    std::uint64_t unk00;  // 00
};

class CombatBehaviorDodgeThreat
{
public:
    CombatBehaviorDodgeThreat() : threatID(0) {}
    void Enter();                                // callee at 0x87dcb0
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x87eab0
    void Update();
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    NiPointer<CombatObject> object00;  // 00
    std::uint64_t           threatID;  // 08
    NiPointer<CombatObject> object10;  // 10
    NiPointer<CombatObject> object18;  // 18
    AITimer                 timer20;   // 20
    AITimer                 timer28;   // 28
};

class CombatBehaviorDynamicConditionalNode
{
public:
    CombatBehaviorDynamicConditionalNode(float a_timerInterval = 0.0f);  // callee at 0x870bf0
    void Enter();                                                        // callee at 0x870c60
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x870e80
    void Update();
    void Exit() {}

    CombatBehaviorThread* pChildThread;   // 00
    float                 timerStart;     // 08
    float                 timerInterval;  // 0C
};

template <class SELECTOR>
class CombatBehaviorDynamicSelector
{
public:
    ~CombatBehaviorDynamicSelector() { delete childThread; }
    void Enter();
    void Update();
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    std::uint64_t         unk00;        // 00
    CombatBehaviorThread* childThread;  // 08
    std::uint64_t         unk10[2];     // 10
};

class CombatBehaviorEnableBlackboardFlag
{
public:
    CombatBehaviorEnableBlackboardFlag() {}
    CombatBehaviorEnableBlackboardFlag(CombatBlackboardFlag* a_flag);  // callee at 0x8bb8c0
    void Enter();                                                      // callee at 0x8bb8d0
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8bb9a0
    void Update();
    void Exit();

    CombatBlackboardFlag* flag;  // 00
};

class CombatBehaviorEquipContext
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint64_t           unk00;     // 00
    NiPointer<CombatObject> object08;  // 08
    std::uint64_t           unk10;     // 10
};

class CombatBehaviorFaceAngle
{
public:
    CombatBehaviorFaceAngle(float a_angle = 0.0f, bool a_unk = false);  // callee at 0x8bb330
    void Enter() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8bb690
    void Update();
    void Exit() {}

    std::uint64_t unk00[2];  // 00
};

class NextChildSelector
{
public:
    void LoadGame(BGSLoadGameBuffer*) {}
};

class WeightedRandomChildSelector
{
public:
    WeightedRandomChildSelector() { choice.value = 0.0f; }

    void LoadGame(BGSLoadGameBuffer* a_buffer) { choice.LoadGame(a_buffer); }

    struct Choice86ff90
    {
        void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x86ff90

        float value;  // 00
    };

    std::uint8_t unk00;   // 00
    Choice86ff90 choice;  // 04
};

template <class SELECTOR>
class CombatBehaviorFallbackSelector
{
public:
    CombatBehaviorFallbackSelector() : child(-1) {}

    void Enter();
    void Update()
    {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        if (thread->status != 1) {
            thread->Ascend();
            return;
        }
        thread->SetFailed(false);
        Enter();
    }
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        selector.LoadGame(a_buffer);
        a_buffer->LoadValue(child);
    }
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    SELECTOR     selector;  // 00
    std::int32_t child;
};

class CombatBehaviorFlee
{
public:
    CombatBehaviorFlee(float a_distance = FLT_MAX) : distance(a_distance) {}
    void Enter();  // callee at 0x8a08c0
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        a_buffer->LoadValue(distance);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveValue(distance);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject> object00;  // 00
    float                   distance;  // 08
};

class CombatBehaviorFollowPath
{
public:
    CombatBehaviorFollowPath();  // callee at 0x8bc190
    void Enter();                // callee at 0x8bc210
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8bc2d0
    void Update();
    void Exit() {}

    std::uint64_t unk00;  // 00
};

class CombatBehaviorHide
{
public:
    void Exit() { g_currentThread_tls_0x6a0->controller->combatController->Function561bf0(0); }
    void Enter();
    void Update();
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    std::uint32_t unk00[5];  // 00
};

class CombatBehaviorIdle
{
public:
    CombatBehaviorIdle(float a_time = 0.25f);  // callee at 0x871190
    void Enter() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x871200
    void Update();
    void Exit() {}

    AITimer timer;  // 00
};

class CombatBehaviorLand : public CombatBehaviorInstanceCount<CombatBehaviorLand>
{
public:
    CombatBehaviorLand(float a_distance = FLT_MAX) : distance(a_distance) {}
    void Enter();                                // callee at 0x8ab2d0
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8ab810
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveValue(distance);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject> object00;  // 00
    NiPointer<CombatObject> object08;  // 08
    float                   distance;  // 10
};

class CombatBehaviorLandNearby : public CombatBehaviorLand
{
public:
    CombatBehaviorLandNearby(float a_distance = FLT_MAX) : CombatBehaviorLand(a_distance) {}
    void Enter();  // callee at 0x8ab900
    void Exit() {}
};

class CombatBehaviorParallel
{
public:
    CombatBehaviorParallel();
    void Enter();  // callee at 0x870250
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x870740
    void Update();
    void Exit() {}

    std::uint64_t unk00[4];  // 00
};

// The image keeps this instance out of line.
template <>
CombatBehaviorStack::ObjectPtr CombatBehaviorStack::New<CombatBehaviorParallel>();  // callee at 0x874bc0

class CombatBehaviorRangedAttack
{
public:
    CombatBehaviorRangedAttack() { time08.timeStamp = -FLT_MAX; }
    void Exit() { g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextRanged>()->Function55dc90(); }
    void Enter();  // callee at 0x55dfa0
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer.LoadGame(a_buffer);
        time08.LoadGame(a_buffer);
    }
    void Update();
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    AITimer timer;  // 00
    AITimeStamp time08;  // 08
};

class CombatBehaviorRepeat
{
public:
    enum FLAGS : int;

    CombatBehaviorRepeat() : flags(FLAGS(3)), interval(0.001f) {}
    CombatBehaviorRepeat(FLAGS a_flags) : flags(a_flags), interval(0.001f) {}
    CombatBehaviorRepeat(float a_interval, FLAGS a_flags = FLAGS(3)) : flags(a_flags), interval(a_interval) {}
    void Enter() { g_currentThread_tls_0x6a0->Descend(0); }
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x871130
    void Update();
    void Exit() {}

    FLAGS         flags;     // 00
    float         interval;  // 04
    AITimer       timer;     // 08
};

enum COMBAT_SEARCH_PRIORITY : int;

class CombatBehaviorSearch
{
public:
    CombatBehaviorSearch();
    CombatBehaviorSearch(COMBAT_SEARCH_PRIORITY a_priority);  // callee at 0x8ce340
    void Enter();                                              // callee at 0x8c69a0
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        timer08.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        timer08.SaveGame(a_buffer);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject> object00;  // 00
    AITimer                 timer08;   // 08
};

class CombatBehaviorSearchInvestigateDoor
{
public:
    CombatBehaviorSearchInvestigateDoor() : door(0) {}
    void Enter();  // callee at 0x8c8280
    void Update();
    void Exit();
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    NiPointer<CombatObject> object00;  // 00
    std::uint32_t           door;      // 08
    AITimer                 timer;     // 0C
};

class SearchArea11b6ab0
{
public:
    ~SearchArea11b6ab0();  // callee at 0x11b6ab0

    std::uint64_t unk00[6];  // 00
};

class CombatBehaviorSearchLocation
{
public:
    CombatBehaviorSearchLocation();
    CombatBehaviorSearchLocation(COMBAT_SEARCH_PRIORITY a_priority);  // callee at 0x8ce3b0
    void Enter();                                                      // callee at 0x8c78c0
    void Update();
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    NiPointer<CombatObject> object00;  // 00
    std::uint64_t           unk08[4];  // 08
    SearchArea11b6ab0       area;      // 28
};

class CombatBehaviorSequence
{
public:
    CombatBehaviorSequence() : child(0) {}
    void Enter();  // callee at 0x86f890
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x86f9e0
    void Update();
    void Exit() {}

    std::uint32_t child;  // 00
};

class CombatBehaviorTrackTarget
{
public:
    CombatBehaviorTrackTarget(float a_time = FLT_MAX, bool a_unk = false);  // callee at 0x8baf60
    void Enter() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8bb0c0
    void Update();
    void Exit() {}

    std::uint64_t unk00;  // 00
};

class CombatBehaviorWatchTarget
{
public:
    CombatBehaviorWatchTarget(float a_interval = 0.25f, float a_time = FLT_MAX, bool a_unk = false);  // callee at 0x8bb120
    void Enter() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8bb2c0
    void Update();
    void Exit() {}

    std::uint64_t unk00;  // 00
    AITimer       timer;  // 08
};

class RandomValueChildSelector
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x86fd50

    std::uint32_t child;  // 00
};
