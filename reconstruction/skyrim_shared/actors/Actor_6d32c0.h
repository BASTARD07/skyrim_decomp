// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling and symbol names, run-time type information and pinned image observations from the reconstructed units).
// Code origin: The state fields follow ActorState_785fe0.h. The remaining declarations combine the reconstructed actor units.
// Adapted bodies: GetLifeState and GetFlyState follow CommonLibSSE-NG@b93280e include/RE/A/ActorState.h (MIT) via TESObjectREFR_2f60c0.h and Actor_744320.h. IsGuard follows the flag test in Actor_3308c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Callee names from meh321/AddressLibraryDatabase 0379cb6 used with the author's permission as reported by the maintainer.
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/magic/MagicTarget.h
// IMovementInterface, IMovementState: EXE_RTTI; through skyrim/ai/movement/IMovementState_122cb80.h
// DoGetMovementSpeed, DoGetRotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/ai/movement/IMovementState_122cb80.h
// DoGetCurrentMaxSpeeds: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim/ai/movement/IMovementState_122cb80.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:96 (DoGetCurrentMaxSpeeds)
// Movement::MaxSpeeds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/ai/movement/IMovementState_122cb80.h
// BSTEventSink, BSEventNotifyControl, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// Modifiers: CRASHLOGGER_PDB(59818@2026.10.24); through unmapped/support/Modifiers_6e2a10.h
// NiPointer, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// TESForm, FormType, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ActorMagicCaster, ActorMover, MovementControllerNPC, TESRace, TESFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// AIProcess, AlchemyItem, BGSPerk, CombatController, CombatGroup, TESObjectWEAP, TESShout, TESWordOfPower, SpellItem, bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, TrespassPackage, PerkEntryVisitor, MagicSystem, MagicSystem::CannotCastReason, BSTSmartPointer, BipedAnim, TESBoundObject, BGSLocation, BGSDialogueBranch, TESPackage, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/magic/MagicTarget.h
// ExtraDataList: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/forms/ExtraDataList_1e1fd0.h
// ActorValue, ACTOR_VALUE_MODIFIER, GetActorValue, GetPermanentActorValue, GetBaseActorValue, SetBaseActorValue, ActorValueOwner::RestoreActorValue, SetActorValue, GetIsPlayerOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::ModBaseActorValue, Actor::ModBaseActorValue, DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState1, ActorState2, ActorValueStorage, LocalMap, actorValues, entries, baseValues, modifiers: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAttackState, GetLifeState, GetKnockState, GetSitSleepState, FORMTYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// boolBits, updateTargetTimer, criticalStage, currentProcess, dialogueItemTarget, currentCombatTarget, myKiller, checkMyDeadBodyTimer, voiceTimer, underWaterTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// thiefCrimeStamp, actionValue, timerOnAction, editorLocCoord, editorLocRot, editorLocForm, editorLocation, actorMover, movementController, combatController, vendorFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// emotionType, emotionValue, intimidateBribeDayStamp, magicCasters, selectedSpells, selectedPower, race, equippedWeight, boolFlags, avStorage, exclusiveBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// healthModifiers, magickaModifiers, staminaModifiers, voicePointsModifiers, lastUpdate, lastSeenTime, biped, armorRating, armorBaseFactorSum, soundCallBackSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_ignoreRaceSettings, a_enable, a_refraction, a_perk, a_power, a_attacker, a_damage, a_sendEvent, a_ragdollInstant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of GetHeading, SetRefraction, RemovePerk, UnlockWord and Kill_impl2
// a_fleeRef, a_runOnce, a_knows, a_combatMode, a_cell, a_ref, a_fleeFromDist, a_fleeToDist: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of InitiateFlee
// a_faction, a_removeInventory, a_realJail, a_target, a_spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of GoToPrison, InitiateCannibalPackage and AddSpell, and the faction in ModFactionRank
// Unk_*, unk*, remaining parameter names: GUESS(low); unknown slots and storage, descriptive arguments.
// UpdateActor3DPosition: SYMBOLS(tesv-2013-map); named for the override in PlayerCharacter_760b50.h
// GetCurrentProcessType: SYMBOLS(tesv-2013-map)
// GetActorMover, StopMovement: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// GetMountedBy, IsOnFlyingMount, GetHeight, GetBoundRadius, IsPathing, GetCrimeFaction, GetWeapon, IsBlocking, IsInActiveCombat, IsOverEncumbered, SetRotationX, StartCombat: CRASHLOGGER_PDB(59818@2026.10.24)
// IsOnMount, GetMount, GetCharController, IsBeingRidden, IsInRagdollState, GetLevel, IsAttacking, IsGhost, GetActorValueModifier, StopInteractingQuick, StopMoving, SetRotationZ, TrespassAlarm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetVoiceRecoveryTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(medium)
// Function682ed0, Function674970, Function6a5040, Function69ff50, GetHandle, DidPathingFail: GUESS(low)
// PlayPickUpSound, GetHeading, SetAvoidanceDisabled, DrawWeaponMagicHands, DetachCharController, RemoveCharController, SetPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// KillDying, Resurrect, PutActorOnMountQuick, Update, UpdateNoAI, UpdateCharacterControllerSimulationSettings, PotentiallyFixRagdollState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateNonRenderSafe, OnItemEquipped, SetCrimeGoldValue, ModCrimeGoldValue, RemoveCrimeGoldValue, GetCrimeGoldValue, GoToPrison: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ServePrisonTime, PayFine, GetCannibal, SetCannibal, GetVampireFeed, SetVampireFeed, InitiateVampireFeedPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitiateCannibalPackage, GetEyeVector, SetRefraction, GetAcrobatics, Move, OnArmorActorValueChanged, DropObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PickUpObject, AttachArrow, DetachArrow, AddShout, UnlockWord, UseAmmo, CalculateCachedOwnerIsInCombatantFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCombatGroup, SetCombatGroup, CheckValidTarget, InitiateTresPassPackage, SetSize, EndDialogue, SetUpTalkingActivatorActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitiateSpectator, InitiateFlee, InitiateGetUpPackage, PutCreatedPackage, UpdateAlpha, SetAlpha, GetAlpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsInCombat, UpdateCombat, StopCombat, CalcArmorRating, GetArmorBaseFactorSum, CalcUnarmedDamage, GetRunSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetJogSpeed, GetFastWalkSpeed, GetWalkSpeed, WeaponSwingCallBack, SetActorStartingPosition, MoveToHigh, MovetoLow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovetoMiddleLow, MoveToMiddleHigh, HasBeenAttacked, SetBeenAttacked, IsAtPoint, IsInFaction, ForEachPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StartPowerAttackCoolDown, HandleHealthDamage, SetSpeakingDone, DrinkPotion, CheckCast, QLastRiddenMount, InitValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WornArmorChanged, CreateActorMover, CheckClampDamageModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddPerk, RemovePerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); actor slots in bsscript/GameFunctions_360010.h and bsscript/GameFunctions_360130.h
// CreateMovementController, SetLastRiddenMount, CalculateCachedOwnerIsUndead, CalculateCachedOwnerIsNPC, GetResponseString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)

// Function6c98c0, SetAngryWithPlayerFlag, QMovementControllerNPC, GetRotationX, Function6af250, Function67be00: GUESS(low)
// Function679300, Function6d7850, Function686520, Function6a1020, Function6c9200, Function86aa30: GUESS(low)
// Function69d450, GetTimingForKind6d9310, ComputeLength, ComputeWidth, Function67f680, IsPassable6be290: GUESS(low)
// Function6867d0, Function687450: GUESS(low)
// OwnerIsNPC, SetCriticalStage, SetIsGhost_1405D25E0, Kill_impl2, IsBribed_1405D1EB0, EnableAI: CRASHLOGGER_PDB(59818@2026.10.24)
// InterruptCast_140631C80, GetMovementWeightEffect, SetLookAtTarget, DoMoveToHigh, ComputeForwardLength, SetNoBleedoutRecovery: CRASHLOGGER_PDB(59818@2026.10.24)
// AddToFaction: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveFromFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentShout, IsMoving, StealAlarm, CanFlyHere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMoveDirectionRelativeToFacing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED
// IsPathingComplete: STANDIN GUESS(low)
// EndDeferredKill: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// EvaluatePackage: CRASHLOGGER_PDB(59818@2026.10.24)
// IsInSittingSleepingState: SYMBOLS(tesv-2013-map)
// GetFlyState, GetCurrentPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentProcess: GUESS(low)
// AdjustProjectileSource: GUESS(low) STANDIN
// Function692340, Function6923d0, Function692460: GUESS(low)
// ACTOR_COMBAT_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCombatState: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// UseSkill: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLookingAtLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// GetShieldObjectSlot, GetBodyObject, GetMountInteraction, AddWornOutfit_14028DDA0, IsLeveled, GetWarmthRating: CRASHLOGGER_PDB(59818@2026.10.24)
// DispelWornItemEnchantments, Func162, HasKeyword_1405CEB60, sub_1405CF640, GetHeading_1405D0740, CanFly: CRASHLOGGER_PDB(59818@2026.10.24)
// SetCurrentScene, IsIntimidated_1405D1E00, SetIntimidatedbyPlayer, Func150_1405D2FC0, GetRaceFullName, SetParentCell: CRASHLOGGER_PDB(59818@2026.10.24)
// Func167_1405D3B50, GetLinearVelocity_1405D3EB0, Update3DPosition_1405D4660, ResetHealthAndLimbs, Func180_1405DA450, GetCurrentPackageCoordinate: CRASHLOGGER_PDB(59818@2026.10.24)
// InitiateDoNothingPackage, IPackageDataAIWorldLocationHandle, SendAssaultAlarm, GetTotalCarryWeight_1405E1860, GetEyeVector, SetDontMove: CRASHLOGGER_PDB(59818@2026.10.24)
// CanAttackActor, IsHostileToActor, Func217_1405EA350, IsFollowing, sub_1405EE6A0, Decapitate: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFactionFightReaction, ModFactionRank, IsInSharedCrimeFaction, PlayASound, sub_140601130, PrecacheData: CRASHLOGGER_PDB(59818@2026.10.24)
// OnWarpActorMultiple, PathToReference, ClearExtraArrows, SetSneaking, Func282_14060AA70, AddWornItem: CRASHLOGGER_PDB(59818@2026.10.24)
// WornArmorChanged_14060CFD0, ShouldRespondToActorCollision, GetGraphVariableImplInt, GetGraphVariableImplFloat, SendActorValueUpdate, CheckClampDamageModifier_1406222F0: CRASHLOGGER_PDB(59818@2026.10.24)
// GetAttackReach, CheckValidTarget_140625140, GetEquippedWeaponEnchantment, Func117, sub_1406302B0, Function6d4dd0: CRASHLOGGER_PDB(59818@2026.10.24)
// SavePowerCooldowns, BGSLoadGameBuffer, CheckCast_140631CE0, sub_140632180, Function6d6d40, GetMaxWardPower: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6d9340, DispelAlteredStates, BGSEquipSlot, GetItemEquipSlot, AdvanceSleepWaitTick, AutoEquipNewAmmo: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1407BB610, GetAttackChance, ShowBarterMenu, HasMagicEffect, HasMagicEffectWithKeyword_140949EB0, Function9ffe30: CRASHLOGGER_PDB(59818@2026.10.24)
// PapyrusDamageActorValue, Functiona00620, Functiona00690, GetCombatTarget, GetEquippedSpell, HasFamilyRelationship: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatGroupDetectionListener, GetEssential, GetIsDualCasting, RequestLOS, GetBoundMin_1405CE8A0, GetBoundMax_1405CE980: CRASHLOGGER_PDB(59818@2026.10.24)
// InitItemImpl, DeselectSpell: CRASHLOGGER_PDB(59818@2026.10.24)
// MountInteraction, ActorOutfit, Function2eeaa0, Function3ccaa0, Function673700, Function673720: GUESS(low)
// Function6741b0, Function674b70, ActorSceneRecord, Function6750b0, Function675540, Function675560: GUESS(low)
// Function675600, Function676810, ActorCell, Function679a00, Function67bab0, Function67da60: GUESS(low)
// Function67f340, Function6809a0, Function681110, Function681560, Function6860b0, Function686420: GUESS(low)
// Function686fa0, Function687340, Function687b10, Function687c00, Function68b6b0, Function6918b0: GUESS(low)
// SetProcessValue6925f0, SetProcessValue692620, Function692740, MatchLeaderSpeed, Function692df0, Function693940: GUESS(low)
// Function696970, ApplyWaterVelocity, Function69d3c0, Function69dce0, Function69f920, Function6a0260: GUESS(low)
// Function6a2520, Function6a2da0, Function6a4470, Function6a4a10, CheckA, Function6a6f20: GUESS(low)
// CheckB, CheckC, CheckD, Function6a7f00, Function6a8460, MovementMessageResult: GUESS(low)
// Function6a8d40, Function6a9240, Function6a92a0, Function6a95a0, Arg6a9600, Function6a9600: GUESS(low)
// Function6a9700, Function6a9840, Function6a9c90, CheckProcessFlag6abaa0, Function6acb10, Function6acb90: GUESS(low)
// Function6af0f0, Function6b1680, MotionFeedback6b16b0, ActorWornExtra, UpdateExpression, Vec3: GUESS(low)
// GetPositionOrZero6b57f0, Vec3Like, Function6b5bf0, IsFlagSet6b5cb0, Function6b5f30, Function6b62e0: GUESS(low)
// IsFlagClear6b6590, Function6bdda0, Function6bdf20, Function6c2ce0, Function6c45b0, Function6c4730: GUESS(low)
// ReduceVoiceRecovery6c47a0, Function6c5680, Function6c7cb0, TargetQuery, Function6c9f20, UpdateFlag6ca4c0: GUESS(low)
// IsFlagged6cb980, IsVoiceFree6cbbf0, Function6cbc60, Function6cbee0, Function6cc840, Function6cf330: GUESS(low)
// Function6d2f90, Function6d3120, Function6d31f0, MountActor, Function6d3660, Function6d4200: GUESS(low)
// Function6d4d40, Target6d4dd0, Function6d5480, Item6d6d40, Function6d8710, Function6d8d00: GUESS(low)
// Function6d93d0, Function6d9f20, Function6e1bd0, Function742970, Function75da50, Function78cf50: GUESS(low)
// sub_1407237B0, Function837350, FindAttackTarget, Function867c20, Function8ae7d0, VM: GUESS(low)
// Function9ff820, Function9ff880, BSScriptVirtualMachine, EffectSetting, Function9ff970, Function9ffaa0: GUESS(low)
// Function9ffdd0, FixedName9fff30, ScriptVM9fff30, Namea00620, Namea00690, TESPackage00790: GUESS(low)
// Functiona00790, Functiona00940, Functiona00a20, Functiona00d20, Functiona00ef0, Functiona01320: GUESS(low)
// Functiona01990, Functiona02300, Functiona02f90, Functiona034e0, Functiona03870, Functiona03900: GUESS(low)
// Functiona039a0, Function22b2c0, ActorHelper3c0190, Function43b2e0, Function5d5ba0, Function6a2350: GUESS(low)
// Function9d19f0, Functiona01d60, Function676030, Function6a2e20, Function6a6c90, Function6c48b0: GUESS(low)
// Function6c4c10, Function6c8060, Function6cef50, Function6d1f40, IsInAttackState, Function673d00: GUESS(low)
// Function67bf60, Function6861a0, Function6861e0, Function686220, Function696ba0, Function69cad0: GUESS(low)
// Function6ca640, Function6d6930, Function6d6e90, Function6d7710, Function6d9fa0, Functiona00410: GUESS(low)
// Functiona010d0, SetWantCasting, Function6c8d10, Function679a70, Function687f30: GUESS(low)
// Function692320, Function696a40, Function69fc00, Function6a6250, Function6a65b0, Function6af0d0: GUESS(low)
// Function6b1160, Function6bdd60, Function6bde50, Function6bde70, Function6bde80, Function6c1170: GUESS(low)
// Function6c1180, Function6c2b90, Function6c2d00, Function6c2d10, Function6c8a40, Function6c9f00: GUESS(low)
// Function6cc8f0, Function6cf240, Function6d4d20, DispelPermanentMagic6d61e0, Function6d7090, Function6d9270: GUESS(low)
// Function6d9c70, Functiona02770, Functiona02ca0: GUESS(low)
// BGSOutfit, IsInMidair, InitHavok, IPackageData, BSSoundHandle, EnchantmentItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttackData, TESNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasOutfitItems, ResetInventory, PackageLocation, hkVector4, ShouldPerformRevert, UpdateArmorAbility: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAttackData, BGSProjectile, TESCombatStyle, GetActorBase, IsLimbGone, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QDoubleGravity: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// CalculateIsFacingActor, InitiateUseWeaponPackage, InitiateBumpReactionPackage, InitiateLandingPackage, InitiateEscortFollowerPackage, RequestFlight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// InitiateClearMountPosition, SetSwimming, FindMeleeTarget, AddSpell, UpdateCommandedActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Disable, TryUpdateActorLastSeenTime, GetEditorLocation, SetObjectReference, SetRestrained, SetActionComplete: SIBLING(fo4-private@1b765c70, author-permission)
// HasPerkEntries, ForEachPerkEntry, ApplyPerksFromBase, GetMagicTarget: SIBLING(fo4-private@1b765c70, author-permission)
// Function675c30, Forward6a5b30, Forward6a69a0, Forward6a6bc0, Request6a9240, Change6a95a0: GUESS(low) STANDIN
// KeepOffsetVec3, Function6c8a60, SetSubGraphFloatVariable, Forward6a6ff0, Forward6d3d30: GUESS(low) STANDIN
// Function679b50, Function679d00, Function69d160, Function6b5820, Function6b5bc0, ActiveEffect: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low)
// Function6d51c0: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low)
// InventoryEntryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// SetDelete: GUESS(low) SIBLING(fo4-private@1b765c70, author-permission)
// Func139: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// SetLifeState, HasShout, InventoryChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(low)
// FinishLoadGame, Revert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentAmmo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessagePathComplete: EXE_RTTI STANDIN
// MovementMessageFreezeDirection: EXE_RTTI STANDIN
// MovementMessageApproachingDoor: EXE_RTTI
// WarpList, UpdateFactionsB, Function6d8ac0: STANDIN GUESS(low)
// UpdateFeedbackGraphSpeedAndDirection: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::RestoreActorValue: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED
// IsRefractive: SYMBOLS(tesv-2013-map) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BGSSaveGameBuffer, BSScript::IVirtualMachine: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(low)
// GetSoul, CanAddActiveEffect: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24)
// GetSoulLevel: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// IVirtualMachine, IMovementParameters: EXE_RTTI GUESS(low)
// Functiona00c10: GUESS(low) CRASHLOGGER_PDB(59818@2026.10.24)
// HitData: CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_3_f2.cpp:299 (CalculateIsFacingActor, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:6345 (Disable, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:422 (TryUpdateActorLastSeenTime, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:507 (GetEditorLocation, declaration)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_0_f4.cpp:367 (InitiateUseWeaponPackage, declaration)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_0_f4.cpp:2224 (InitiateBumpReactionPackage, declaration)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:806 (InitiateLandingPackage, declaration)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:1406 (InitiateEscortFollowerPackage, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:65 (SetObjectReference, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:2720 (SetRestrained, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:628 (SetActionComplete, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:6642 (SetDelete, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:5912 (HasPerkEntries, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:5919 (ForEachPerkEntry, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:5927 (ApplyPerksFromBase, declaration)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_f4.cpp:9 (RequestFlight, declaration)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_5_f4.cpp:851 (InitiateClearMountPosition, declaration)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_8_f4.cpp:138 (SetSwimming, declaration)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_1_f4.cpp:176 (FindMeleeTarget, declaration)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_0_o2.cpp:723 (AddSpell, declaration)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:1082 (IsRefractive, declaration)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_4_f4.cpp:9 (UpdateCommandedActor, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor_Magic.cpp:386 (GetMagicTarget, declaration)
// UpdateCachedRadius6a7910, UpdateCachedEyeLevel6a7bd0, Function6cc570, UpdateCachedWalkSpeed, UpdateCachedFastWalkSpeed, UpdateCachedJogSpeed, UpdateCachedRunSpeed, Function6d87a0: GUESS(low)
// kIsAMount, IsAMount, GetRace, calculateVendorFactionTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// baseEmotionValue, emotionTimer: GUESS(low)
// BOOL_FLAGS, kBribedByPlayer, kAttackOnSight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kIsInKillMove, kIsCommandedActor, IsGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kProcessMeBit, kPlayerTeammateBit, kWidthCached, kLengthCached, kForwardLengthCached, Function6e14f0, Function6b2330: GUESS(low)
// kGuard, kParalyzed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsRunning: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// Function6a7fb0, WarpEntry: STANDIN GUESS(low)
// Function6abc00, Function686570, InitiateAlarmPackage68fb70, Function68c6b0, Function691fe0, Function6ab990: GUESS(low)
// Functiona009d0, Functiona01080, Function6c8cc0, Function68c170, Function691aa0, Function6a07c0, Function679330: GUESS(low)
// Crime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PROCESS_TYPE, IsCommandedActor, DoReset3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EquipItem, UnequipItem, AttackPlayerOnSight, SetProcessLevel, DoReset3D, IsCombatTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// ClearCachedFactionFightReaction, EndInterruptPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_f4.cpp:299 (ClearCachedFactionFightReaction, declaration)
// EndInterruptPackage: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); identification only, as in Actor_687080.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:18388 (EndInterruptPackage, identification)
// GetClass: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:778 (GetClass, declaration)
// IsFollowing, pTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_6_f4.cpp:639 (IsFollowing, declaration)
// TrapSoul: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6d4fa0: GUESS(low)
// BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration in bscore/BSTEventSink.h
// BSScript: EXE_RTTI; namespace of IVirtualMachine
// ActorValueOwner::~ActorValueOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in ActorValueOwner_421dc0.h
// IPostAnimationChannelUpdateFunctor::~IPostAnimationChannelUpdateFunctor: STANDIN GUESS(low); destructor slot
// Actor::IsParalyzed: GUESS; the flag test in Actor.h
// Actor::ComputeLength, Actor::ComputeWidth: CRASHLOGGER_PDB(59818@2026.10.24); also named in the former Actor_6a7dd0.h declarations
// Actor::GetActorMover, Actor::StopInteractingQuick, Actor::SetRotationZ, Actor::IsGhost: CRASHLOGGER_PDB(59818@2026.10.24); as in Actor_6a5540.h, Actor_6d2a40.h, Actor_6740b0.h and Actor_6756b0.h
// Actor::GetEssential: SYMBOLS(fo4-pdb); as in Character_674000.h
// Actor::SetRestrained: CRASHLOGGER_PDB(59818@2026.10.24); as in the former declaration in bsscript/GameFunctions_35cc80.h
// Actor::EvaluatePackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the former declaration in bsscript/Script_356a00.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/TESObjectREFR_2e6f30.h"
#include "../refs/BSPointerHandleLookup.h"
#include "../magic/MagicTarget.h"
#include "../../bscore/BSTEventSink.h"
#include "../../skyrim/ai/movement/IMovementState_122cb80.h"
#include "../../unmapped/support/Modifiers_6e2a10.h"

class ActiveEffect;
class ActorHelper3c0190;
class Arg6a9600;
class BGSAttackData;
class BGSEquipSlot;
class BGSLoadGameBuffer;
class BGSOutfit;
class BGSProjectile;
class BGSSaveGameBuffer;
class BSScriptVirtualMachine;
class CombatGroupDetectionListener;
class Crime;
class EffectSetting;
class EnchantmentItem;
class HitData;
class IMovementParameters;
class IPackageData;
class IPackageDataAIWorldLocationHandle;
class IVirtualMachine;
class InventoryChanges;
class InventoryEntryData;
class Item6d6d40;
class MountInteraction;
class MovementMessageApproachingDoor;
class MovementMessageFreezeDirection;
class MovementMessagePathComplete;
class NiNode;
class PackageLocation;
class TESCombatStyle;
class TESNPC;
class TESPackage00790;
class Target6d4dd0;
class TargetQuery;
class VM;
enum class MovementMessageResult : std::uint32_t;
namespace BSScript { class IVirtualMachine; }
struct ActorCell;
struct ActorOutfit;
struct ActorSceneRecord;
struct ActorWornExtra;
struct AttackData;
struct BSSoundHandle;
struct Change6a95a0;
struct FixedName9fff30;
struct KeepOffsetVec3;
struct MotionFeedback6b16b0;
struct Namea00620;
struct Namea00690;
struct Request6a9240;
struct ScriptVM9fff30;
struct Vec3;
struct Vec3Like;
struct WarpEntry;
struct WarpList;
struct hkVector4;

class AIProcess;
class AlchemyItem;
class ActorMagicCaster;
class ActorMover;
class BGSPerk;
class BSTransformDeltaEvent;
class CombatController;
class CombatGroup;
class MovementControllerNPC;
class PerkEntryVisitor;
class SpellItem;
class TESFaction;
class TESObjectWEAP;
class TESRace;
class TESShout;
class TESWordOfPower;
class TrespassPackage;
class bhkCharacterController;
class bhkCharacterMoveFinishEvent;

enum class ACTOR_COMBAT_STATE : std::uint32_t;
enum class PROCESS_TYPE : std::int32_t;
enum class ActorValue : std::int32_t;
enum class ACTOR_VALUE_MODIFIER : std::int32_t;
enum class ACTOR_LIFE_STATE : std::uint32_t;
enum class ATTACK_STATE_ENUM : std::uint32_t;
enum class FLY_STATE : std::uint32_t;
enum class KNOCK_STATE_ENUM : std::uint32_t;
enum class SIT_SLEEP_STATE : std::uint32_t;
enum class WEAPON_STATE : std::uint32_t;
namespace MagicSystem { enum class CannotCastReason : std::uint32_t; }

// Access to the base and modified values of an actor.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
    virtual float GetPermanentActorValue(ActorValue a_akValue);  // 02
    virtual float GetBaseActorValue(ActorValue a_akValue);  // 03
    virtual void SetBaseActorValue(ActorValue a_akValue, float a_value);  // 04
    virtual void ModBaseActorValue(ActorValue a_akValue, float a_value);  // 05
    virtual void RestoreActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_akValue, float a_value);  // 06
    virtual void SetActorValue(ActorValue a_akValue, float a_value);  // 07
    virtual bool GetIsPlayerOwner() const;  // 08
};
static_assert(sizeof(ActorValueOwner) == 0x08, "ActorValueOwner size");

struct ActorValueStorage
{
    template <class T>
    struct LocalMap
    {
        const char* actorValues;  // 00
        T*          entries;      // 08
    };

    LocalMap<float>     baseValues;  // 00
    LocalMap<Modifiers> modifiers;   // 10
};
static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage size");

// Movement, life and attack state.
class ActorState : public IMovementState
{
public:
    struct ActorState1
    {
        std::uint32_t     movingBack : 1;        // 0:00
        std::uint32_t     movingForward : 1;     // 0:01
        std::uint32_t     movingRight : 1;       // 0:02
        std::uint32_t     movingLeft : 1;        // 0:03
        std::uint32_t     unk04 : 2;             // 0:04
        std::uint32_t     walking : 1;           // 0:06
        std::uint32_t     running : 1;           // 0:07
        std::uint32_t     sprinting : 1;         // 0:08
        std::uint32_t     sneaking : 1;          // 0:09
        std::uint32_t     swimming : 1;          // 0:10
        std::uint32_t     unk11 : 3;             // 0:11
        SIT_SLEEP_STATE   sitSleepState : 4;     // 0:14
        FLY_STATE         flyState : 3;          // 0:18
        ACTOR_LIFE_STATE  lifeState : 4;         // 0:21
        KNOCK_STATE_ENUM  knockState : 3;        // 0:25
        ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
    };

    struct ActorState2
    {
        std::uint32_t talkingToPlayer : 1;  // 0:00
        std::uint32_t forceRun : 1;         // 0:01
        std::uint32_t forceSneak : 1;       // 0:02
        std::uint32_t headTracking : 1;     // 0:03
        std::uint32_t reanimating : 1;      // 0:04
        WEAPON_STATE  weaponState : 3;      // 0:05
        std::uint32_t wantBlocking : 1;     // 0:08
        std::uint32_t flightBlocked : 1;    // 0:09
        std::uint32_t recoil : 2;           // 0:10
        std::uint32_t allowFlying : 1;      // 0:12
        std::uint32_t staggered : 1;        // 0:13
        std::uint32_t unk14 : 18;           // 0:14
    };

    void Unk_01() override;  // 01
    void Unk_02() override;  // 02
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
    float DoGetMovementSpeed() override;  // 05
    float DoGetRotationSpeed() override;  // 06
    void Unk_07() override;  // 07
    bool DoGetCurrentMaxSpeeds(Movement::MaxSpeeds& arSpeeds) const override;  // 08
    void Unk_09() override;  // 09
    void Unk_0A() override;  // 0A
    float Unk_0B() override;  // 0B
    void Unk_0C() override;  // 0C
    void Unk_0D() override;  // 0D
    void Unk_0E() override;  // 0E
    void Unk_0F() override;  // 0F
    void Unk_10() override;  // 10
    void Unk_11() override;  // 11
    void Unk_12() override;  // 12
    bool Unk_13() override;  // 13

    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15

    std::uint16_t Function6e14f0() const;  // callee at 0x6e14f0
    bool DoGetMoveModeBits(std::uint16_t a_bits) const;  // callee at 0x6e1530
    ATTACK_STATE_ENUM GetAttackState() const { return actorState1.meleeAttackState; }
    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }
    KNOCK_STATE_ENUM GetKnockState() const { return actorState1.knockState; }
    SIT_SLEEP_STATE GetSitSleepState() const { return actorState1.sitSleepState; }

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");
static_assert(offsetof(ActorState, actorState1) == 0x08, "ActorState::actorState1 offset");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
    virtual void Unk_01();                          // 01
};
static_assert(sizeof(IPostAnimationChannelUpdateFunctor) == 8, "IPostAnimationChannelUpdateFunctor size");

// A placed actor with movement, magic and actor values.
class Actor :
    public TESObjectREFR,                              // 00
    public MagicTarget,                                // A0
    public ActorValueOwner,                            // B8
    public ActorState,                                 // C0
    public BSTEventSink<BSTransformDeltaEvent>,        // D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // D8
    public IPostAnimationChannelUpdateFunctor          // E0
{
public:
    static constexpr std::uint32_t FORMTYPE = static_cast<std::uint32_t>(FormType::ActorCharacter);

    NiPoint3 GetLookingAtLocation() const override;  // 5B, callee at 0x692c20

    using TESObjectREFR::ProcessEvent;
    BSEventNotifyControl ProcessEvent(const BSTransformDeltaEvent*, BSTEventSource<BSTransformDeltaEvent>*) override;
    BSEventNotifyControl ProcessEvent(const bhkCharacterMoveFinishEvent*, BSTEventSource<bhkCharacterMoveFinishEvent>*) override;

    virtual void Unk_A2();  // A2
    virtual void PlayPickUpSound(TESBoundObject* a_object, bool a_pickup, bool a_use);  // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4
    virtual void SetAvoidanceDisabled(bool a_set);  // A5
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6
    virtual void DetachCharController();  // A7
    virtual void RemoveCharController();  // A8
    virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // A9
    virtual void KillDying();  // AA
    virtual void Resurrect(bool a_resetInventory, bool a_attach3D);  // AB
    virtual bool PutActorOnMountQuick();  // AC
    virtual void Update(float a_delta);  // AD
    virtual void UpdateNoAI(float a_delta);  // AE
    virtual void UpdateCharacterControllerSimulationSettings(bhkCharacterController& a_controller);  // AF
    virtual void PotentiallyFixRagdollState();  // B0
    virtual void UpdateNonRenderSafe(float a_delta);  // B1
    virtual void OnItemEquipped(bool a_playAnim);  // B2
    virtual void Unk_B3();  // B3
    virtual void Unk_B4();  // B4
    virtual void SetCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::uint32_t a_amount);  // B5
    virtual void ModCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount);  // B6
    virtual void RemoveCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount);  // B7
    virtual std::uint32_t GetCrimeGoldValue(const TESFaction* a_faction) const;  // B8
    virtual void GoToPrison(TESFaction* a_faction, bool a_removeInventory, bool a_realJail);  // B9
    virtual void ServePrisonTime();  // BA
    virtual void PayFine(TESFaction* a_faction, bool a_goToJail, bool a_removeStolenItems);  // BB
    virtual bool GetCannibal();  // BC
    virtual void SetCannibal(bool a_set);  // BD
    virtual bool GetVampireFeed();  // BE
    virtual void SetVampireFeed(bool a_set);  // BF
    virtual void InitiateVampireFeedPackage(Actor* a_target, TESObjectREFR* a_furniture);  // C0
    virtual void InitiateCannibalPackage(Actor* a_target);  // C1
    virtual void GetEyeVector(NiPoint3& a_origin, NiPoint3& a_direction, bool a_includeCameraOffset);  // C2
    virtual void SetRefraction(bool a_enable, float a_refraction);  // C3
    virtual void Unk_C4();  // C4
    virtual void Unk_C5();  // C5
    virtual void Unk_C6();  // C6
    virtual float GetAcrobatics() const;  // C7
    virtual bhkCharacterController* Move(float a_arg2, const NiPoint3& a_position);  // C8
    virtual void Unk_C9();  // C9
    virtual void OnArmorActorValueChanged();  // CA
    virtual BSPointerHandle<TESObjectREFR> DropObject(const TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);  // CB
    virtual void PickUpObject(TESObjectREFR* a_object, std::int32_t a_count, bool a_arg3, bool a_playSound);  // CC
    virtual void AttachArrow(const BSTSmartPointer<BipedAnim>& a_biped);  // CD
    virtual void DetachArrow(const BSTSmartPointer<BipedAnim>& a_biped);  // CE
    virtual bool AddShout(TESShout* a_shout);  // CF
    virtual void UnlockWord(TESWordOfPower* a_power);  // D0
    virtual void Unk_D1();  // D1
    virtual std::uint32_t UseAmmo(std::uint32_t a_shotCount);  // D2
    virtual bool CalculateCachedOwnerIsInCombatantFaction() const;  // D3
    virtual CombatGroup* GetCombatGroup() const;  // D4
    virtual void SetCombatGroup(CombatGroup* a_group);  // D5
    virtual bool CheckValidTarget(TESObjectREFR& a_target);  // D6
    virtual bool InitiateTresPassPackage(TrespassPackage* a_trespassPackage);  // D7
    virtual void Unk_D8();  // D8
    virtual void SetSize(float a_size);  // D9
    virtual void EndDialogue();  // DA
    virtual Actor* SetUpTalkingActivatorActor(Actor* a_target, Actor*& a_activator);  // DB
    virtual void InitiateSpectator(Actor* a_target);  // DC
    virtual void InitiateFlee(TESObjectREFR* a_fleeRef, bool a_runOnce, bool a_knows, bool a_combatMode, TESObjectCELL* a_cell, TESObjectREFR* a_ref, float a_fleeFromDist, float a_fleeToDist);  // DD
    virtual void InitiateGetUpPackage();  // DE
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage, bool a_allowFromFurniture);  // DF
    virtual void UpdateAlpha();  // E0
    virtual void SetAlpha(float a_alpha);  // E1
    virtual float GetAlpha();  // E2
    virtual bool IsInCombat() const;  // E3
    virtual void UpdateCombat();  // E4
    virtual void StopCombat();  // E5
    virtual float CalcArmorRating();  // E6
    virtual float GetArmorBaseFactorSum();  // E7
    virtual float CalcUnarmedDamage();  // E8
    virtual void Unk_E9();  // E9
    virtual void Unk_EA();  // EA
    virtual float GetRunSpeed();  // EB
    virtual float GetJogSpeed();  // EC
    virtual float GetFastWalkSpeed();  // ED
    virtual float GetWalkSpeed();  // EE
    virtual void WeaponSwingCallBack();  // EF
    virtual void SetActorStartingPosition();  // F0
    virtual bool MoveToHigh();  // F1
    virtual bool MovetoLow();  // F2
    virtual bool MovetoMiddleLow();  // F3
    virtual bool MoveToMiddleHigh();  // F4
    virtual bool HasBeenAttacked() const;  // F5
    virtual void SetBeenAttacked(bool a_set);  // F6
    virtual void UseSkill(ActorValue a_av, float a_points, TESForm* a_form, std::uint32_t a_action);  // F7
    virtual bool IsAtPoint(const NiPoint3& a_point, float a_radius, bool a_expandRadius, bool a_alwaysTestHeight);  // F8
    virtual bool IsInFaction(const TESFaction* faction) const;  // F9
    virtual void ForEachPerk(PerkEntryVisitor& a_visitor) const;  // FA
    virtual void AddPerk(BGSPerk* a_perk, std::uint32_t a_rank);  // FB
    virtual void RemovePerk(BGSPerk* a_perk);  // FC
    virtual void Unk_FD();  // FD
    virtual void Unk_FE();  // FE
    virtual void Unk_FF();  // FF
    virtual void Unk_100();  // 100
    virtual void Unk_101();  // 101
    virtual void StartPowerAttackCoolDown();  // 102
    virtual void Unk_103();  // 103
    virtual void HandleHealthDamage(Actor* a_attacker, float a_damage);  // 104
    virtual void Unk_105();  // 105
    virtual void Unk_106();  // 106
    virtual void Unk_107();  // 107
    virtual void SetSpeakingDone(bool a_done);  // 108
    virtual void CreateMovementController();  // 109
    virtual void Unk_10A();  // 10A
    virtual void Unk_10B();  // 10B
    virtual void Unk_10C();  // 10C
    virtual void Unk_10D();  // 10D
    virtual void Unk_10E();  // 10E
    virtual bool DrinkPotion(AlchemyItem* a_potion, ExtraDataList* a_extraList);  // 10F
    virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, MagicSystem::CannotCastReason* a_reason);  // 110
    virtual void Unk_111();  // 111
    virtual void Unk_112();  // 112
    virtual void SetLastRiddenMount(BSPointerHandle<Actor> a_mount);  // 113
    virtual BSPointerHandle<Actor> QLastRiddenMount() const;  // 114
    virtual bool CalculateCachedOwnerIsUndead() const;  // 115
    virtual bool CalculateCachedOwnerIsNPC() const;  // 116
    virtual void AdjustProjectileSource(NiPoint3* a_out);  // 117
    virtual void InitValues();  // 118
    virtual const BSFixedString& GetResponseString() const;  // 119
    virtual void Unk_11A();  // 11A
    virtual void Unk_11B();  // 11B
    virtual void Unk_11C();  // 11C
    virtual void Unk_11D();  // 11D
    virtual void Unk_11E();  // 11E
    virtual void UpdateActor3DPosition();  // 11F
    virtual void Unk_120();  // 120
    virtual void WornArmorChanged(TESForm* a_changedItem);  // 121
    virtual void Unk_122();  // 122
    virtual void Unk_123();  // 123
    virtual void CreateActorMover();  // 124
    virtual void Unk_125();  // 125
    virtual void Unk_126();  // 126
    virtual float CheckClampDamageModifier(ActorValue a_av, float a_delta);  // 127

    bool IsOnMount() const;  // callee at 0x285a30
    bool GetMount(NiPointer<Actor>& a_mount);  // callee at 0x6d32c0
    bool GetMountedBy(void* a_out);  // callee at 0x6d33d0
    bool IsOnFlyingMount();  // callee at 0x6abb10
    bool IsBeingRidden() const;  // callee at 0x6be200
    bhkCharacterController* GetCharController() const;  // callee at 0x675310
    ActorMover* GetActorMover();  // callee at 0x6a5540
    void StopMovement();  // callee at 0x6a61f0
    void StopMoving(float a_delta);  // callee at 0x6a6050
    void StopInteractingQuick(bool a_quick);  // callee at 0x6d2a40
    void SetRotationX(float a_angle);  // callee at 0x692eb0
    void SetRotationZ(float a_angle);  // callee at 0x6740b0
    float GetHeight() const;  // callee at 0x685a30
    float GetBoundRadius() const;  // callee at 0x685900
    bool IsPathing() const;  // callee at 0x6a6980
    bool DidPathingFail() const;  // callee at 0x6a69e0
    bool IsInRagdollState() const;  // callee at 0x687c20
    bool IsOverEncumbered();  // callee at 0x685fc0
    bool IsGhost() const;  // callee at 0x6756b0
    std::int32_t GetCurrentProcessType() const;  // callee at 0x675520
    BSPointerHandle<Actor> GetHandle();  // callee at 0x687400
    std::uint16_t GetLevel() const;  // callee at 0x6797a0
    float GetActorValueModifier(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_value) const;  // callee at 0x6c5440
    float GetVoiceRecoveryTime();  // callee at 0x6d92b0
    TESObjectWEAP* GetWeapon(bool a_leftHand) const;  // callee at 0x6ca140
    bool IsAttacking() const;  // callee at 0x6cb920
    bool IsBlocking() const;  // callee at 0x6aef60
    bool IsInActiveCombat() const;  // callee at 0x6c9870
    bool StartCombat(Actor* a_target, CombatGroup* a_group);  // callee at 0x6c93b0
    TESFaction* GetCrimeFaction();  // callee at 0x67ea40
    void TrespassAlarm(TESObjectREFR* a_ref, TESForm* a_ownership, std::int32_t a_crime);  // callee at 0x683c70
    void Function682ed0(Actor* a_victim, bool a_flag, std::int32_t a_amount);  // callee at 0x682ed0
    bool Function674970(std::uint32_t a_flag);  // callee at 0x674970
    std::uint32_t Function6a5040();  // callee at 0x6a5040
    std::int32_t Function69ff50();  // callee at 0x69ff50

    bool Function6c98c0();  // callee at 0x6c98c0
    void SetAngryWithPlayerFlag(bool a_angry);  // callee at 0x6864b0
    bool OwnerIsNPC() const;  // callee at 0x6acad0
    const BSTSmartPointer<MovementControllerNPC>& QMovementControllerNPC() const;  // callee at 0x6a51b0
    float GetRotationX() const;  // callee at 0x692ea0
    void AddToFaction(TESFaction* a_faction, std::int32_t a_rank);  // callee at 0x69de30
    std::int32_t Function6af250();  // callee at 0x6af250
    void SetCriticalStage(unsigned stage);  // callee at 0x6939e0
    void SetIsGhost_1405D25E0(bool a_isGhost);  // callee at 0x675770
    void Function67be00(float a_delta);  // callee at 0x67be00
    void RemoveFromFaction(TESFaction* a_faction);  // callee at 0x69df90
    TESShout* GetCurrentShout();  // callee at 0x6d7070
    bool Function679300() const;  // callee at 0x679300
    void Function6d7850(float a_value);  // callee at 0x6d7850
    bool Function686520();  // callee at 0x686520
    std::uint32_t Function6a1020();  // callee at 0x6a1020
    bool Function6c9200(Actor* a_attackTarget);  // callee at 0x6c9200
    void Kill_impl2(Actor* a_attacker, float a_damage, bool a_sendEvent, bool a_ragdollInstant);  // callee at 0x6779c0
    bool Function86aa30();  // callee at 0x86aa30
    bool IsBribed_1405D1EB0();  // callee at 0x675040
    void Function69d450(TESFaction* a_faction, std::int8_t a_rank);  // callee at 0x69d450
    void EnableAI(bool a_enable);  // callee at 0x688fb0
    std::uint32_t Function6a7fb0(WarpEntry* a_entry);  // callee at 0x6a7fb0
    bool IsRunning() const;  // callee at 0x6742a0
    bool IsMoving() const;  // callee at 0x6aefa0
    void InterruptCast_140631C80(bool a_refund);  // callee at 0x6d6690
    static float GetMovementWeightEffect(float a_weight, bool a_weaponDrawn);  // callee at 0x4208a0
    void SetLookAtTarget(float x, float y, float z, float w);  // callee at 0x6a6b70
    float GetTimingForKind6d9310(int kind);  // callee at 0x6d9310
    void DoMoveToHigh();  // callee at 0x676110
    float ComputeForwardLength();  // callee at 0x6a7b30
    float ComputeLength();  // callee at 0x6a7a80
    float ComputeWidth();  // callee at 0x6a79d0
    TESPackage* Function67f680();  // callee at 0x67f680
    bool IsPassable6be290() const;  // callee at 0x6be290
    void StealAlarm(TESObjectREFR* a_ref, TESForm* a_object, std::int32_t a_num, std::int32_t a_total, TESForm* a_owner, bool a_allowWarning);  // callee at 0x681de0
    bool TrapSoul(Actor* a_target);  // callee at 0x6d95d0
    void Function6867d0(bool a_unk);  // callee at 0x6867d0
    float GetMoveDirectionRelativeToFacing();  // callee at 0x6af1b0
    bool CanFlyHere() const;  // callee at 0x673c50
    float Function687450();  // callee at 0x687450
    void SetNoBleedoutRecovery(bool noRecovery);  // callee at 0x6c7c50
    bool IsPathingComplete() const;  // callee at 0x6a6940
    void EndDeferredKill(bool a_script);  // callee at 0x6cc950
    void EvaluatePackage(bool a_immediate, bool a_resetAI);  // callee at 0x67f7b0
    bool IsInSittingSleepingState(bool a_checkGettingUp);  // callee at 0x679460
    TESPackage* GetCurrentPackage() const;  // callee at 0x6a15c0

    float Function692340();  // callee at 0x692340
    float Function6923d0();  // callee at 0x6923d0
    float Function692460();  // callee at 0x692460
    ACTOR_COMBAT_STATE GetCombatState() const;  // callee at 0x6c90b0

    std::uint32_t GetShieldObjectSlot();  // callee at 0x2e5ba0
    std::uint32_t GetBodyObject();  // callee at 0x2e5bd0
    bool GetMountInteraction(MountInteraction*& a_out);  // callee at 0x2e6710
    bool HasOutfitItems(BGSOutfit* a_outfit);  // callee at 0x2e7fc0
    void AddWornOutfit_14028DDA0(ActorOutfit* outfit, bool immediate);  // callee at 0x2e8070
    bool Function2eeaa0();  // callee at 0x2eeaa0
    bool IsLeveled();  // callee at 0x301630
    bool Function3ccaa0() const;  // callee at 0x3ccaa0
    float GetWarmthRating();  // callee at 0x41de80
    void DispelWornItemEnchantments();  // callee at 0x5d5aa0
    void Func162();  // callee at 0x6709c0
    bool HasKeyword_1405CEB60(BGSKeyword* a_keyword);  // callee at 0x671bf0
    NiPoint3* sub_1405CF640();  // callee at 0x672610
    bool Function673700();  // callee at 0x673700
    bool Function673720();  // callee at 0x673720
    float GetHeading_1405D0740(bool a_ignoreRaceSettings);  // callee at 0x673820
    bool CanFly();  // callee at 0x673bb0
    void Function6741b0(const Actor* other);  // callee at 0x6741b0
    bool QDoubleGravity();  // callee at 0x674250
    bool IsInMidair();  // callee at 0x6747f0
    void* Function674b70() const;  // callee at 0x674b70
    void SetCurrentScene(ActorSceneRecord* scene);  // callee at 0x674b90
    bool CalculateIsFacingActor(TESObjectREFR* a_target) const;  // callee at 0x674dc0
    bool IsIntimidated_1405D1E00();  // callee at 0x674f90
    void SetIntimidatedbyPlayer(bool intimidated);  // callee at 0x674ff0
    void Function6750b0(bool bribed);  // callee at 0x6750b0
    void Disable() override;  // callee at 0x6754e0
    void Function675540(bool value);  // callee at 0x675540
    bool Function675560() const;  // callee at 0x675560
    void Function675600();  // callee at 0x675600
    bool Function675c30() const;  // callee at 0x675c30
    void Func150_1405D2FC0();  // callee at 0x676140
    void TryUpdateActorLastSeenTime();  // callee at 0x6761f0
    const char* GetRaceFullName() const;  // callee at 0x676760
    void Function676810();  // callee at 0x676810
    bool GetEditorLocation(NiPoint3&, NiPoint3&, TESForm*&, TESForm*);  // callee at 0x6768e0
    void SetParentCell(ActorCell* cell);  // callee at 0x676c60
    bool Func167_1405D3B50();  // callee at 0x676e30
    void InitHavok() override;  // callee at 0x677000
    void GetLinearVelocity_1405D3EB0(NiPoint3& a_out) const;  // callee at 0x677190
    void Update3DPosition_1405D4660(bool a_warp);  // callee at 0x677920
    void ResetInventory(bool a_leveledOnly);  // callee at 0x678950
    float Function679a00(int a_akValue);  // callee at 0x679a00
    float Function679b50();  // callee at 0x679b50
    void ResetHealthAndLimbs();  // callee at 0x679bc0
    float Function679d00();  // callee at 0x679d00
    void Function67bab0();  // callee at 0x67bab0
    bool Function67da60();  // callee at 0x67da60
    void Func180_1405DA450(void* payload, bool firstFlag, bool secondFlag);  // callee at 0x67e830
    static BSEventNotifyControl Function67f340(const BSAnimationGraphEvent* event, BSTEventSource<BSAnimationGraphEvent>* eventSrc);  // callee at 0x67f340
    NiPoint3* GetCurrentPackageCoordinate(NiPoint3* a_out);  // callee at 0x67f390
    void InitiateDoNothingPackage();  // callee at 0x67fc60
    void InitiateUseWeaponPackage(TESForm* a_weapon, TESObjectREFR* a_location, TESObjectREFR* a_target, std::int32_t a_attackTimes, TESObjectREFR* a_targetLocation, bool a_crouch, bool a_holdFire, bool a_alwaysHit, bool a_doNoDamage);  // callee at 0x67fd10
    bool Function6809a0(TESObjectREFR* a_target, float a_value);  // callee at 0x6809a0
    void InitiateBumpReactionPackage(TESObjectREFR* a_bumper, bool a_bigBump, bool a_silent);  // callee at 0x680b40
    void InitiateLandingPackage(TESObjectREFR* a_landingMarker, bool a_allowSearch, bool a_allowSearchNearDest);  // callee at 0x680f20
    void Function681110(PackageLocation* a_loc, bool a_flag1, bool a_flag2);  // callee at 0x681110
    void Function681560(TESObjectREFR* a_target, IPackageData* a_firstData, IPackageData* a_secondData);  // callee at 0x681560
    TESPackage* InitiateEscortFollowerPackage(Actor& a_escorted, const IPackageDataAIWorldLocationHandle* a_destination, const TESPackage* a_template, float a_minDistance, float a_maxDistance, bool a_stayClose, bool a_waitForEscort);  // callee at 0x6816a0
    void SendAssaultAlarm(Actor* a_victim, bool a_flag);  // callee at 0x682e70
    float GetTotalCarryWeight_1405E1860();  // callee at 0x685f70
    static float Function6860b0(ActorValueOwner* owner);  // callee at 0x6860b0
    void Function686420(bool a_flag);  // callee at 0x686420
    void SetObjectReference(TESBoundObject*) override;  // callee at 0x686600
    void Function686fa0(const NiPoint3& a_position, TESObjectCELL* a_cell, TESWorldSpace* a_worldspace);  // callee at 0x686fa0
    bool Function687340() const;  // callee at 0x687340
    void GetEyeVector(NiPoint3& a_origin, NiPoint3& a_dir);  // callee at 0x6874c0
    std::uint32_t Function687b10(bool a_flag);  // callee at 0x687b10
    void SetRestrained(bool);  // callee at 0x687b40
    void SetDontMove(bool dontMove);  // callee at 0x687ba0
    void Function687c00(bool value);  // callee at 0x687c00
    void SetActionComplete(bool);  // callee at 0x687c90
    InventoryEntryData* Function68b6b0();  // callee at 0x68b6b0
    bool CanAttackActor(Actor* a_target);  // callee at 0x68c060
    bool IsHostileToActor(Actor* apOther);  // callee at 0x68c9d0
    void Func217_1405EA350(float a_value);  // callee at 0x68f1f0
    void SetDelete(bool);  // callee at 0x690e50
    std::uint32_t Function6918b0() const;  // callee at 0x6918b0
    bool IsFollowing() const;  // callee at 0x691cc0
    TESAmmo* Func139();  // callee at 0x6921a0
    void SetProcessValue6925f0(float newValue);  // callee at 0x6925f0
    void SetProcessValue692620(float newValue);  // callee at 0x692620
    static float Function692740(Actor* a_actor);  // callee at 0x692740
    void MatchLeaderSpeed(Actor* leader, float& speed, float nearDistance, float farDistance, float distance);  // callee at 0x692920
    void Function692df0();  // callee at 0x692df0
    void SetLifeState(ACTOR_LIFE_STATE a_state);  // callee at 0x693200
    void Function693940(bool a_enabled);  // callee at 0x693940
    void sub_1405EE6A0();  // callee at 0x693a00
    bool Function696970(float a_height);  // callee at 0x696970
    bool ApplyWaterVelocity(float a_dt, const hkVector4& a_vel);  // callee at 0x696d20
    void Decapitate();  // callee at 0x697c50
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // callee at 0x69a5a0
    void Revert(BGSLoadFormBuffer* a_buf) override;  // callee at 0x69b5c0
    int GetFactionFightReaction(Actor* other);  // callee at 0x69ca50
    std::int32_t Function69d160();  // callee at 0x69d160
    std::int32_t Function69d3c0(void* a_arg, bool a_flag);  // callee at 0x69d3c0
    void ModFactionRank(TESFaction* a_faction, std::int8_t a_delta, bool a_arg3);  // callee at 0x69d680
    bool IsInSharedCrimeFaction(TESFaction* other);  // callee at 0x69dc40
    void Function69dce0(TESForm* targetForm, void* extraArg);  // callee at 0x69dce0
    std::uint8_t Function69f920(BGSPerk* a_perk);  // callee at 0x69f920
    bool HasPerkEntries(unsigned char) const;  // callee at 0x69f990
    void ForEachPerkEntry(unsigned char, PerkEntryVisitor&) const;  // callee at 0x69f9c0
    void ApplyPerksFromBase();  // callee at 0x69f9e0
    void Function6a0260(bool enabled);  // callee at 0x6a0260
    BSSoundHandle PlayASound(std::uint32_t a_formID, bool a_unk03, std::uint32_t a_flags);  // callee at 0x6a1be0
    int Function6a2520(void* other, int index);  // callee at 0x6a2520
    bool Function6a2da0(const NiPoint3* point, float value);  // callee at 0x6a2da0
    void RequestFlight();  // callee at 0x6a42f0
    bool Function6a4470();  // callee at 0x6a4470
    void Function6a4a10(bool a_begin);  // callee at 0x6a4a10
    void Forward6a5b30(void*);  // callee at 0x6a5b30
    void Forward6a69a0();  // callee at 0x6a69a0
    bool CheckA();  // callee at 0x6a69c0
    void Forward6a6bc0();  // callee at 0x6a6bc0
    void sub_140601130(void* a, void* b);  // callee at 0x6a6ea0
    bool Function6a6f20(std::uint64_t a2, std::uint64_t a3, std::uint64_t a4, std::uint64_t a5);  // callee at 0x6a6f20
    int CheckB();  // callee at 0x6a70a0
    bool CheckC();  // callee at 0x6a70c0
    int CheckD();  // callee at 0x6a70e0
    void PrecacheData();  // callee at 0x6a7dd0
    static void Function6a7f00();  // callee at 0x6a7f00
    int Function6a8460();  // callee at 0x6a8460
    MovementMessageResult Function6a8d40(const MovementMessagePathComplete& a_message);  // callee at 0x6a8d40
    int Function6a9240(Request6a9240* request);  // callee at 0x6a9240
    MovementMessageResult Function6a92a0(const MovementMessageFreezeDirection& a_message);  // callee at 0x6a92a0
    int Function6a95a0(const Change6a95a0* change);  // callee at 0x6a95a0
    std::int32_t Function6a9600(Arg6a9600* a_arg);  // callee at 0x6a9600
    MovementMessageResult Function6a9700(const MovementMessageApproachingDoor& a_message);  // callee at 0x6a9700
    void OnWarpActorMultiple(WarpList* list);  // callee at 0x6a97e0
    int Function6a9840();  // callee at 0x6a9840
    std::uint32_t PathToReference(TESObjectREFR* apReference, float afWalkRunPercent);  // callee at 0x6a9950
    void Function6a9c90(const std::uint32_t& a_targetHandle, const KeepOffsetVec3& a_offset, const KeepOffsetVec3& a_angleOffset, float a_catchUpRadius, float a_followRadius);  // callee at 0x6a9c90
    bool CheckProcessFlag6abaa0();  // callee at 0x6abaa0
    void InitiateClearMountPosition();  // callee at 0x6ac730
    void ClearExtraArrows();  // callee at 0x6aca00
    bool Function6acb10();  // callee at 0x6acb10
    bool Function6acb90();  // callee at 0x6acb90
    void UpdateFactionsB();  // callee at 0x6acc90
    bool SetSwimming(bool a_swimming);  // callee at 0x6ae890
    bool SetSneaking(bool a_sneaking);  // callee at 0x6aee40
    float Function6af0f0();  // callee at 0x6af0f0
    void Func282_14060AA70(std::uint64_t a_unused, NiPoint3& a_out) const;  // callee at 0x6b1580
    bool Function6b1680();  // callee at 0x6b1680
    bool UpdateFeedbackGraphSpeedAndDirection(const MotionFeedback6b16b0& feedback);  // callee at 0x6b16b0
    bool AddWornItem(TESForm* item, int count, ActorWornExtra* details, bool force, bool silent, bool left);  // callee at 0x6b3650
    void WornArmorChanged_14060CFD0(TESForm* a_changedItem);  // callee at 0x6b3bf0
    void UpdateExpression();  // callee at 0x6b4780
    bool ShouldRespondToActorCollision(void* a_arg1, Actor** a_otherPtr);  // callee at 0x6b5430
    void GetPositionOrZero6b57f0(Vec3* out) const;  // callee at 0x6b57f0
    void Function6b5820(Vec3Like& a_out);  // callee at 0x6b5820
    bool Function6b5bc0();  // callee at 0x6b5bc0
    std::uint32_t Function6b5bf0();  // callee at 0x6b5bf0
    bool IsFlagSet6b5cb0() const;  // callee at 0x6b5cb0
    Actor* Function6b5f30(bool a_ignoreOwnership);  // callee at 0x6b5f30
    bool GetGraphVariableImplInt(const BSFixedString& a_variable, std::int32_t& a_dest);  // callee at 0x6b6220
    bool GetGraphVariableImplFloat(const BSFixedString& a_variable, float& a_dest);  // callee at 0x6b6280
    void* Function6b62e0();  // callee at 0x6b62e0
    bool IsFlagClear6b6590() const;  // callee at 0x6b6590
    bool ShouldPerformRevert() const;  // callee at 0x6b65c0
    float Function6bdda0();  // callee at 0x6bdda0
    bool Function6bdf20();  // callee at 0x6bdf20
    void Function6c2ce0(bool a_set);  // callee at 0x6c2ce0
    void Function6c45b0(float a_amount);  // callee at 0x6c45b0
    void Function6c4730(float a_amount);  // callee at 0x6c4730
    void ReduceVoiceRecovery6c47a0(float amount);  // callee at 0x6c47a0
    using ActorValueOwner::RestoreActorValue;
    void RestoreActorValue(std::int32_t a_av, float a_delta);  // callee at 0x6c47f0
    void SendActorValueUpdate(std::int32_t a_av, float a_prevValue, float a_delta, Actor* a_arg4);  // callee at 0x6c54c0
    void Function6c5680(std::int32_t a_value);  // callee at 0x6c5680
    float CheckClampDamageModifier_1406222F0(std::int32_t a_av, float a_delta);  // callee at 0x6c63f0
    std::uint64_t Function6c7cb0(std::int32_t a_tableIndex);  // callee at 0x6c7cb0
    float GetAttackReach() const;  // callee at 0x6c80b0
    bool Function6c8a60();  // callee at 0x6c8a60
    bool CheckValidTarget_140625140(TargetQuery* query);  // callee at 0x6c9340
    static float Function6c9f20(ActorValueOwner* owner);  // callee at 0x6c9f20
    EnchantmentItem* GetEquippedWeaponEnchantment(bool a_leftHand);  // callee at 0x6ca170
    std::uint32_t Func117();  // callee at 0x6ca1c0
    void UpdateFlag6ca4c0();  // callee at 0x6ca4c0
    bool IsFlagged6cb980() const;  // callee at 0x6cb980
    bool IsVoiceFree6cbbf0();  // callee at 0x6cbbf0
    bool Function6cbc60(std::uint32_t a_which);  // callee at 0x6cbc60
    void Function6cbee0(bool a_leftHand, bool a_applyHit);  // callee at 0x6cbee0
    Actor* FindMeleeTarget();  // callee at 0x6cc490
    TESAmmo* GetCurrentAmmo() const override;  // callee at 0x6cc700
    void Function6cc840();  // callee at 0x6cc840
    void Function6cf330(float a_base, float a_span);  // callee at 0x6cf330
    bool Function6d2f90();  // callee at 0x6d2f90
    std::uint32_t* Function6d3120(std::uint32_t* a_out);  // callee at 0x6d3120
    std::uint32_t* Function6d31f0(std::uint32_t* a_out);  // callee at 0x6d31f0
    bool MountActor(Actor* a_mount, bool a_force);  // callee at 0x6d34a0
    bool Function6d3660(std::uint32_t a_arg);  // callee at 0x6d3660
    bool AddSpell(SpellItem* a_spell);  // callee at 0x6d3d60
    bool Function6d4200();  // callee at 0x6d4200
    bool IsRefractive();  // callee at 0x6d4620
    void sub_1406302B0();  // callee at 0x6d4c80
    void Function6d4d40(const void* a_key);  // callee at 0x6d4d40
    void Function6d4fa0(Target6d4dd0* a_target, float a_value);  // callee at 0x6d4fa0
    void Function6d4dd0(Target6d4dd0* a_target);  // callee at 0x6d4dd0
    void Function6d51c0(ActiveEffect* a_effect);  // callee at 0x6d51c0
    void SavePowerCooldowns(BGSSaveGameBuffer* a_buf);  // callee at 0x6d5380
    void Function6d5480(BGSLoadGameBuffer* a_buf);  // callee at 0x6d5480
    void UpdateArmorAbility(TESForm* a_armor, ExtraDataList* a_extra);  // callee at 0x6d5e30
    bool CheckCast_140631CE0(MagicItem* a_spell, bool a_dualCast, std::uint32_t* a_reason);  // callee at 0x6d66f0
    void sub_140632180(MagicItem* a_spell);  // callee at 0x6d6c50
    void Function6d6d40(std::int32_t a_slot, Item6d6d40* a_item);  // callee at 0x6d6d40
    bool HasShout(TESShout* a_shout) const;  // callee at 0x6d7750
    float GetMaxWardPower() const;  // callee at 0x6d8510
    void Function6d8710();  // callee at 0x6d8710
    void UpdateCommandedActor(Actor* a_commander, ActiveEffect* a_activeEffect);  // callee at 0x6d8890
    ActiveEffect* Function6d8d00(bool a_flag);  // callee at 0x6d8d00
    bool Function6d9340(Actor* a_other);  // callee at 0x6d9340
    static void Function6d93d0(Actor* subject);  // callee at 0x6d93d0
    std::uint32_t GetSoul();  // callee at 0x6d9500
    std::uint32_t GetSoulLevel();  // callee at 0x6d9570
    void DispelAlteredStates(std::uint32_t a_keepArchetype);  // callee at 0x6d9880
    void Function6d9f20();  // callee at 0x6d9f20
    static BGSEquipSlot* GetItemEquipSlot(void* a_context, Actor* a_actor, TESForm* a_item);  // callee at 0x6dd720
    static void Function6e1bd0(Actor* a_actor, std::uint32_t a_arg1);  // callee at 0x6e1bd0
    void Function742970(float& a_inventoryWeight, float& a_carryWeight);  // callee at 0x742970
    void AdvanceSleepWaitTick();  // callee at 0x749560
    float Function75da50(TESObjectREFR* a_ref, float a_value);  // callee at 0x75da50
    void AutoEquipNewAmmo();  // callee at 0x776d10
    void Function78cf50();  // callee at 0x78cf50
    void sub_1407237B0(std::uint8_t a_flag);  // callee at 0x7cf670
    float Function837350(void* a_arg);  // callee at 0x837350
    Actor* FindAttackTarget(float a_attackRange, BGSAttackData* a_attackData);  // callee at 0x866260
    static float sub_1407BB610(Actor* a_actor, BGSProjectile* a_projectile);  // callee at 0x867610
    float Function867c20(float a_value) const;  // callee at 0x867c20
    bool Function8ae7d0();  // callee at 0x8ae7d0
    float GetAttackChance(const Actor* a_target, const AttackData* a_attack) const;  // callee at 0x8f2830
    void ShowBarterMenu();  // callee at 0x901cc0
    static bool Function9ff820(VM* a_vm, std::uint32_t a_stackId, TESForm* a_form, void* a_arg);  // callee at 0x9ff820
    static bool Function9ff880(VM* a_vm, std::uint32_t a_stackId, TESForm* a_form, void* a_arg);  // callee at 0x9ff880
    static bool HasMagicEffect(BSScriptVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_target, EffectSetting* a_effect);  // callee at 0x9ff8e0
    static bool HasMagicEffectWithKeyword_140949EB0(BSScriptVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_target, BGSKeyword* a_keyword);  // callee at 0x9ff920
    static bool Function9ff970(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self, TESShout* a_shout);  // callee at 0x9ff970
    static bool Function9ffaa0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, TESForm* a_form);  // callee at 0x9ffaa0
    static void Function9ffdd0(IVirtualMachine* vm, std::uint32_t stackId, Actor* self);  // callee at 0x9ffdd0
    static void Function9ffe30(IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_actor);  // callee at 0x9ffe30
    static void PapyrusDamageActorValue(ScriptVM9fff30* vm, std::uint32_t stackId, Actor* actor, const FixedName9fff30& valueName, float amount);  // callee at 0x9fff30
    static float Functiona00620(IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_actor, Namea00620* a_name);  // callee at 0xa00620
    static float Functiona00690(IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_actor, Namea00690* a_name);  // callee at 0xa00690
    static Actor* GetCombatTarget(IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self);  // callee at 0xa00720
    static TESPackage00790* Functiona00790(IVirtualMachine* vm, std::uint32_t stackId, Actor* self);  // callee at 0xa00790
    static SpellItem* GetEquippedSpell(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_actor, std::int32_t a_slot);  // callee at 0xa00860
    static std::int32_t Functiona00940(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, std::int32_t a_hand);  // callee at 0xa00940
    static std::int32_t Functiona00a20(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self, Actor* a_other);  // callee at 0xa00a20
    static bool Functiona00c10(void* a_vm, std::uint32_t a_stackId, Actor* a_actor);  // callee at 0xa00c10
    static bool HasFamilyRelationship(void* a_vm, std::uint32_t a_stackID, Actor* a_self, Actor* a_other);  // callee at 0xa00cd0
    static bool Functiona00d20(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, TESObjectREFR* a_other);  // callee at 0xa00d20
    static bool Functiona00ef0(IVirtualMachine* vm, std::uint32_t stackId, Actor* self, Actor* observer);  // callee at 0xa00ef0
    static void Functiona01320(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_name, float a_amount);  // callee at 0xa01320
    static void Functiona01990(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_eventName);  // callee at 0xa01990
    static void Functiona02300(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, std::uint32_t a_mood, std::uint32_t a_strength);  // callee at 0xa02300
    static void SetSubGraphFloatVariable( BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_varName, float a_value);  // callee at 0xa02ba0
    static void Functiona02f90(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, Actor* a_target);  // callee at 0xa02f90
    static void Functiona034e0(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self);  // callee at 0xa034e0
    static void Functiona03870(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, std::int32_t a_slot);  // callee at 0xa03870
    static void Functiona03900(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self);  // callee at 0xa03900
    static bool Functiona039a0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, BGSKeyword* a_keyword);  // callee at 0xa039a0
    MagicTarget* GetMagicTarget() override;  // callee at 0x6d8550
    bool CanAddActiveEffect() override;  // callee at 0x6d8570
    InventoryChanges* Function22b2c0();  // callee at 0x22b2c0
    ActorHelper3c0190* Function43b2e0();  // callee at 0x43b2e0
    static float Function5d5ba0(Target6d4dd0* a_target);  // callee at 0x5d5ba0
    bool Function6a2350(void* a_arg, CombatGroupDetectionListener* a_listener, std::int32_t a_mode);  // callee at 0x6a2350
    void Function6d8ac0(ActiveEffect* a_effect);  // callee at 0x6d8ac0
    bool Function9d19f0(TESObjectREFR* a_other, bool& a_arg2);  // callee at 0x9d19f0
    static void Functiona01d60(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_name, float a_amount);  // callee at 0xa01d60
    void Function676030();  // callee at 0x676030
    void* Function6a2e20(const NiPoint3* point, NiPoint3* result, float value);  // callee at 0x6a2e20
    void Function6a6c90();  // callee at 0x6a6c90
    void Function6c48b0(std::int32_t a_slot, float a_amount);  // callee at 0x6c48b0
    bool Function6c4c10(std::int32_t a_slot, float a_amount);  // callee at 0x6c4c10
    void Function6c8060(TESCombatStyle* a_style);  // callee at 0x6c8060
    bool Function6cef50(Actor* a_attacker, float a_health);  // callee at 0x6cef50
    void Function6d1f40();  // callee at 0x6d1f40
    bool GetEssential(bool a_arg);  // callee at 0x674000
    bool IsInAttackState();  // callee at 0x6cb940
    bool Function673d00();  // callee at 0x673d00
    void Function67bf60();  // callee at 0x67bf60
    float Function6861a0();  // callee at 0x6861a0
    float Function6861e0();  // callee at 0x6861e0
    float Function686220();  // callee at 0x686220
    void Function696ba0(void** a_out);  // callee at 0x696ba0
    int Function69cad0(Actor* other, int flags);  // callee at 0x69cad0
    void Function6ca640(HitData* a_hit);  // callee at 0x6ca640
    void Function6d6930(TESObjectREFR*);  // callee at 0x6d6930
    void Function6d6e90(MagicItem* a_item);  // callee at 0x6d6e90
    bool Function6d7710(const TESForm* a_spell);  // callee at 0x6d7710
    void Function6d9fa0(std::int32_t a_mode, Item6d6d40* a_item);  // callee at 0x6d9fa0
    static void Functiona00410(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_name, float a_value);  // callee at 0xa00410
    static void Functiona010d0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, Actor* a_target, float a_offsetX, float a_offsetY, float a_offsetZ, float a_angleX, float a_angleY, float a_angleZ, float a_catchUpRadius, float a_followRadius);  // callee at 0xa010d0
    TESNPC* GetActorBase();  // callee at 0x69dcd0
    bool GetIsDualCasting() const;  // callee at 0x6d6b30
    bool IsFollowing(Actor* pTarget);  // callee at 0x69ff80
    bool IsLimbGone(std::uint32_t a_limb);  // callee at 0x2ef760
    std::int32_t RequestLOS(Actor* a_target, float a_viewAngle);  // callee at 0x6a2830
    bool SetWantCasting(std::uint32_t a_castingSource, bool a_wantCasting);  // callee at 0x6aeca0
    bool Function6c8d10();  // callee at 0x6c8d10
    NiPoint3 GetBoundMin_1405CE8A0() const;  // callee at 0x671930
    NiPoint3 GetBoundMax_1405CE980() const;  // callee at 0x671a10
    float Function679a70();  // callee at 0x679a70
    bool Function687f30() const;  // callee at 0x687f30
    void Function692320(NiNode* value);  // callee at 0x692320
    std::uint32_t Function696a40() const;  // callee at 0x696a40
    void Function69fc00(float a_magnitude, Actor* a_aggressor);  // callee at 0x69fc00
    void InitItemImpl();  // callee at 0x6a50d0
    void Function6a6250(void* p1, void* p2, float p3, void* p4);  // callee at 0x6a6250
    void Function6a65b0(BSTSmartPointer<IMovementParameters>& a_parameters) const;  // callee at 0x6a65b0
    void Forward6a6ff0(void*);  // callee at 0x6a6ff0
    float Function6af0d0() const;  // callee at 0x6af0d0
    bool Function6b1160() const;  // callee at 0x6b1160
    float Function6bdd60();  // callee at 0x6bdd60
    BGSDialogueBranch* Function6bde50() const;  // callee at 0x6bde50
    std::uint32_t Function6bde70() const;  // callee at 0x6bde70
    std::uint32_t Function6bde80() const;  // callee at 0x6bde80
    std::uint32_t& Function6c1170(std::uint32_t& output) const;  // callee at 0x6c1170
    bool Function6c1180() const;  // callee at 0x6c1180
    void Function6c2b90(BGSDialogueBranch* value);  // callee at 0x6c2b90
    void Function6c2d00(std::uint32_t value);  // callee at 0x6c2d00
    void Function6c2d10(std::uint32_t value);  // callee at 0x6c2d10
    bool Function6c8a40(const void* value) const;  // callee at 0x6c8a40
    float Function6c9f00();  // callee at 0x6c9f00
    bool Function6cc8f0() const;  // callee at 0x6cc8f0
    void Function6cf240(float stepSec);  // callee at 0x6cf240
    void* Forward6d3d30();  // callee at 0x6d3d30
    ActorMagicCaster* Function6d4d20(std::int32_t index) const;  // callee at 0x6d4d20
    void DispelPermanentMagic6d61e0(bool abActorBase, bool abRace, bool abEvery, bool abWornEnchantments);  // callee at 0x6d61e0
    void DeselectSpell(SpellItem* spellPtr);  // callee at 0x6d6dc0
    TESForm* Function6d7090() const;  // callee at 0x6d7090
    TESShout* Function6d9270() const;  // callee at 0x6d9270
    void Function6d9c70(Actor* targetRef, void* extraArg, MagicItem* magicPtr, std::int32_t castSrc);  // callee at 0x6d9c70
    static void Functiona02770(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, BGSOutfit* a_outfit, bool a_sleepOutfit);  // callee at 0xa02770
    static void Functiona02ca0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, bool a_unconscious);  // callee at 0xa02ca0


    float UpdateCachedRadius6a7910();  // callee at 0x6a7910
    float UpdateCachedEyeLevel6a7bd0();  // callee at 0x6a7bd0
    float Function6cc570();  // callee at 0x6cc570
    float UpdateCachedWalkSpeed();  // callee at 0x6a7c90
    float UpdateCachedFastWalkSpeed();  // callee at 0x6a7ce0
    float UpdateCachedJogSpeed();  // callee at 0x6a7d30
    float UpdateCachedRunSpeed();  // callee at 0x6a7d80
    void Function6d87a0(Actor* a_commander, ActiveEffect* a_effect);  // callee at 0x6d87a0

    void Function6abc00(const std::uint32_t& a_handle);  // callee at 0x6abc00
    static void EquipItem(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, TESForm* a_item, bool a_preventRemoval, bool a_silent);  // callee at 0xa00040
    static void UnequipItem(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, TESForm* a_item, bool a_preventEquip, bool a_silent);  // callee at 0xa03560
    void EndInterruptPackage(bool keepRunOnceDialogue);  // callee at 0x687080
    void Function686570(bool a_value);  // callee at 0x686570
    void InitiateAlarmPackage68fb70(Crime* a_crime, std::int32_t a_procedureIndex, bool a_callForHelp, Actor* a_criminal);  // callee at 0x68fb70
    void ClearCachedFactionFightReaction(bool a_clearOtherActors);  // callee at 0x69cf00
    void* GetClass();  // callee at 0x686640
    bool Function68c6b0(Actor* a_other);  // callee at 0x68c6b0
    bool SetProcessLevel(PROCESS_TYPE a_level);  // callee at 0x688ba0
    bool AttackPlayerOnSight();  // callee at 0x690eb0
    void Function691fe0(bool a_on);  // callee at 0x691fe0
    bool Function6ab990(Actor* other);  // callee at 0x6ab990
    static std::int32_t Functiona009d0(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self, TESFaction* a_faction);  // callee at 0xa009d0
    static bool Functiona01080(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self);  // callee at 0xa01080
    bool Function6c8cc0(const TESObjectWEAP* a_weapon) const;  // callee at 0x6c8cc0
    void DoReset3D(bool a_updateWeight);  // callee at 0x739a40
    bool IsCombatTarget(Actor* a_other);  // callee at 0x6c9f60
    bool Function68c170(Actor* a_target, std::int32_t a_aggression, bool a_arg3);  // callee at 0x68c170
    bool Function691aa0();  // callee at 0x691aa0
    float Function6a07c0(TESObjectREFR* a_target, float a_angleOffset);  // callee at 0x6a07c0
    bool Function679330(std::uint32_t a_state);  // callee at 0x679330
    void Function6b2330(void* payload, bool firstFlag, NiAVObject* node, bool secondFlag);  // callee at 0x6b2330
    void ModBaseActorValue(ActorValue a_akValue, float a_value) override;  // callee at 0x6c5100

    enum class BOOL_FLAGS : std::uint32_t
    {
        kBribedByPlayer = 1u << 10,
        kIsInKillMove = 1u << 14,
        kAttackOnSight = 1u << 15
    };

    static constexpr std::uint32_t kIsCommandedActor = 1u << 16;
    static constexpr std::uint32_t kPlayerTeammateBit = 26;
    static constexpr std::uint32_t kProcessMeBit = 1;
    static constexpr std::uint32_t kGuard = 1u << 30;
    static constexpr std::uint32_t kParalyzed = 1u << 31;
    static constexpr std::uint32_t kWidthCached = 0x2;
    static constexpr std::uint32_t kLengthCached = 0x4;
    static constexpr std::uint32_t kForwardLengthCached = 0x8000;
    bool IsCommandedActor() const { return (boolFlags & kIsCommandedActor) != 0; }
    bool IsGuard() const { return (boolBits & kGuard) != 0; }
    bool IsParalyzed() const { return (boolBits & kParalyzed) != 0; }
    static constexpr std::uint32_t kIsAMount = 1u << 1;
    bool IsAMount() const { return (boolFlags & kIsAMount) != 0; }
    TESRace* GetRace() const { return race; }

    AIProcess* GetCurrentProcess() const { return currentProcess; }
    FLY_STATE GetFlyState() const { return actorState1.flyState; }

    std::uint32_t                  boolBits;                // 0E8
    float                          updateTargetTimer;       // 0EC
    std::uint32_t                  criticalStage;           // 0F0
    std::uint32_t                  unk0F4;                  // 0F4
    AIProcess*                     currentProcess;          // 0F8
    BSPointerHandle<TESObjectREFR> dialogueItemTarget;      // 100
    BSPointerHandle<Actor>         currentCombatTarget;     // 104
    BSPointerHandle<Actor>         myKiller;                // 108
    float                          checkMyDeadBodyTimer;    // 10C
    float                          voiceTimer;              // 110
    float                          underWaterTimer;         // 114
    std::int32_t                   thiefCrimeStamp;         // 118
    std::int32_t                   actionValue;             // 11C
    float                          timerOnAction;           // 120
    std::uint32_t                  unk124;                  // 124
    NiPoint3                       editorLocCoord;          // 128
    float                          editorLocRot;            // 134
    TESForm*                       editorLocForm;           // 138
    BGSLocation*                   editorLocation;          // 140
    ActorMover*                    actorMover;              // 148
    MovementControllerNPC*         movementController;      // 150
    TESPackage*                    unk158;                  // 158
    CombatController*              combatController;        // 160
    TESFaction*                    vendorFaction;           // 168
    float                          calculateVendorFactionTimer;  // 170
    std::uint32_t                  emotionType;             // 174
    std::uint32_t                  emotionValue;            // 178
    std::int32_t                   baseEmotionValue;        // 17C
    float                          emotionTimer;            // 180
    std::uint32_t                  intimidateBribeDayStamp; // 184
    std::uint64_t                  unk188;                  // 188
    std::uint8_t                   unk190[0x18];            // 190
    ActorMagicCaster*              magicCasters[4];         // 1A8
    MagicItem*                     selectedSpells[4];       // 1C8
    TESForm*                       selectedPower;           // 1E8
    std::uint32_t                  unk1F0;                  // 1F0
    std::uint32_t                  unk1F4;                  // 1F4
    TESRace*                       race;                    // 1F8
    float                          equippedWeight;          // 200
    std::uint32_t                  boolFlags;               // 204
    ActorValueStorage              avStorage;               // 208
    BGSDialogueBranch*             exclusiveBranch;         // 228
    Modifiers                      healthModifiers;         // 230
    Modifiers                      magickaModifiers;        // 23C
    Modifiers                      staminaModifiers;        // 248
    Modifiers                      voicePointsModifiers;    // 254
    float                          lastUpdate;              // 260
    std::uint32_t                  lastSeenTime;            // 264
    BipedAnim*                     biped;                   // 268
    float                          armorRating;             // 270
    float                          armorBaseFactorSum;      // 274
    std::int8_t                    soundCallBackSet;        // 278
    std::uint8_t                   unk279[0x3F];            // 279
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");
static_assert(offsetof(Actor, boolBits) == 0x0E8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0x0F8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, currentCombatTarget) == 0x104, "Actor::currentCombatTarget offset");
static_assert(offsetof(Actor, editorLocCoord) == 0x128, "Actor::editorLocCoord offset");
static_assert(offsetof(Actor, actorMover) == 0x148, "Actor::actorMover offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, calculateVendorFactionTimer) == 0x170, "Actor::calculateVendorFactionTimer offset");
static_assert(offsetof(Actor, emotionTimer) == 0x180, "Actor::emotionTimer offset");
static_assert(offsetof(Actor, magicCasters) == 0x1A8, "Actor::magicCasters offset");
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");
static_assert(offsetof(Actor, selectedPower) == 0x1E8, "Actor::selectedPower offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
static_assert(offsetof(Actor, avStorage) == 0x208, "Actor::avStorage offset");
static_assert(offsetof(Actor, healthModifiers) == 0x230, "Actor::healthModifiers offset");
static_assert(offsetof(Actor, biped) == 0x268, "Actor::biped offset");
static_assert(offsetof(Actor, soundCallBackSet) == 0x278, "Actor::soundCallBackSet offset");
static_assert(sizeof(Actor) == 0x2B8, "Actor size");
