// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x33e730 GameFunc__native::GetCombatState_1402E2150
// 0x339030 GameFunc__native::GetAnimAction_1402DCA80
// 0x33eac0 GameFunc__native::GetActivationHeight_1402E24E0
// 0x338330 GameFunc__native::GetIdleDoneOnce_1402DBE50
// 0x33e920 GameFunc__native::ShouldAttackKill_1402E2340
// 0x338570 GameFunc__native::IsPlayersLastRiddenMount_1402DC040
// 0x338fc0 GameFunc__native::IsTurning_1402DCA10
// 0x338880 GameFunc__native::IsPlayerActionActive_1402DC350
// 0x33bc30 GameFunc__native::IsLocationLoaded_1402DF640
// 0x338940 GameFunc__native::GetHitLocation_1402DC410
// 0x33f8b0 GameFunc__native::IsProtected_1402E3280
// 0x33d980 GameFunc__native::GetPlayerAction_1402E13C0
// 0x33a090 GameFunc__native::HasMagicEffectKeyword_1402DDAC0
// 0x33ea40 GameFunc__native::HasLinkedRef_1402E2460
// 0x32fbb0 GameFunc__native::HasBeenEaten_1402D3E60
// 0x3384c0 GameFunc__native::IsInDangerousWater_1402DBF90
// 0x3381b0 GameFunc__native::GetPairedAnimation_1402DBCE0
// 0x33ad00 GameFunc__native::IsLinkedTo_1402DE730
// 0x33a400 GameFunc__native::GetIsEditorLocation_1402DDE30
// 0x33b2e0 GameFunc__native::HasFamilyRelationshipAny_1402DED10
// 0x33fbe0 GameFunc__native::GetCombatGroupMemberCount_1402E35B0
// 0x33ad90 GameFunc__native::GetKeywordDataForCurrentLocation_1402DE7C0
// 0x33b370 GameFunc__native::HasAssociationTypeAny_1402DEDA0
// 0x33b110 GameFunc__native::IsFurnitureEntryType_1402DEB40
// 0x33bdb0 GameFunc__native::GetLocationAliasCleared_1402DF7B0
// 0x33bca0 GameFunc__native::IsLocAliasLoaded_1402DF6B0
// 0x33ba40 GameFunc__native::GetRefTypeDeadCount_1402DF450
// 0x33bae0 GameFunc__native::GetRefTypeAliveCount_1402DF4F0
// 0x330c00 GameFunc__native::GetScale_1402D4EC0
// 0x33a190 GameFunc__native::WornHasKeyword_1402DDBC0
// 0x339440 GameFunc__native::IsLastIdlePlayed_1402DCE90
// 0x33ac60 GameFunc__native::LocAliasIsLocation_1402DE690
// 0x33a360 GameFunc__native::LocationHasRefType_1402DDD90
// 0x3371d0 GameFunc__native::GetCurrentDeliveryType_1402DAD50
// 0x33aea0 GameFunc__native::GetKeywordDataForAlias_1402DE8D0
// 0x337300 GameFunc__native::SpellHasKeyword_1402DAE80
// 0x337910 GameFunc__native::IsCellOwner_1402DB470
// 0x33cfd0 GameFunc__native::GetMovementSpeed_1402E0A10
// 0x339810 GameFunc__native::IsCarryable_1402DD250
// 0x330460 GameFunc__native::GetAngle_1402D4720
// 0x32fc80 GameFunc__native::GetMapMarkerVisible_1402D3F30
// 0x33c340 GameFunc__native::GetFlyingState_1402DFD40
// 0x33af40 GameFunc__native::LocAliasHasKeyword_1402DE970
// 0x33bb80 GameFunc__native::GetInContainer_1402DF590
// 0x33c980 GameFunc__native::IsWardState_1402E0380
// 0x33a6f0 GameFunc__native::GetIsAliasRef_1402DE120
// 0x33fc70 GameFunc__native::IsInFriendStatewithPlayer_1402E3640
// 0x32fd30 GameFunc__native::GetIsUsedItemEquipType_1402D3FE0
// 0x337850 GameFunc__native::IsOwner_1402DB3B0
// 0x338c60 GameFunc__native::IsKiller_1402DC6D0
// 0x330060 GameFunc__native::GetInZone_1402D4310
// 0x33b980 GameFunc__native::IsInScene_1402DF390
// 0x33be40 GameFunc__native::GetLocAliasRefTypeDeadCount_1402DF840
// 0x33bf00 GameFunc__native::GetLocAliasRefTypeAliveCount_1402DF900
// 0x339670 GameFunc__native::GetActorCrimePlayerEnemy_1402DD0B0
// 0x338750 GameFunc__native::IsActor_1402DC220
// 0x33b490 GameFunc__native::GetEquippedShout_1402DEEC0
// 0x338d20 GameFunc__native::IsKillerObject_1402DC790
// 0x33fe50 GameFunc__native::IsPlayerInRegion_1402E3820
// 0x33b8b0 GameFunc__native::IsSceneActionComplete_1402DF2C0
// 0x338540 GameFunc__native::GetIgnoreFriendlyHits_1402DC010
// 0x338840 GameFunc__native::GetLastPlayerAction_1402DC310
// Adapted bodies: none
#include "GameFunc__native.h"

#include <cmath>

// Evaluates the actor's combat state.
bool GameFunc__native::GetCombatState_1402E2150(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            result = static_cast<double>(actor->QueryCombatState());
        }
    }
    return true;
}

// Evaluates the actor's current animation action.
bool GameFunc__native::GetAnimAction_1402DCA80(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = -1.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            result = static_cast<double>(static_cast<Actor*>(thisObj)->QueryAnimAction());
        }
    }
    return true;
}

// Evaluates the actor's activation height from its current AI process.
bool GameFunc__native::GetActivationHeight_1402E24E0(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            AIProcess* process = actor->currentProcess;
            if (process) {
                result = static_cast<double>(process->GetActivationHeight());
            }
        }
    }
    return true;
}

// Evaluates whether the actor's idle has completed once.
bool GameFunc__native::GetIdleDoneOnce_1402DBE50(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            AIProcess* process = actor->currentProcess;
            if (process && process->GetIdleDoneOnce()) {
                result = 1.0;
            }
        }
    }
    return true;
}

// Evaluates whether an actor should attack-kill a target actor.
bool GameFunc__native::ShouldAttackKill_1402E2340(TESObjectREFR* thisObj, TESObjectREFR* targetObj, void*, double& result)
{
    result = 0.0;
    Actor* actor = thisObj ? ((thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr) : nullptr;
    Actor* target = targetObj ? ((targetObj->formType == 0x3E) ? static_cast<Actor*>(targetObj) : nullptr) : nullptr;
    if (actor && target && actor->ShouldAttackKill(target)) {
        result = 1.0;
    }
    return true;
}

// Evaluates whether the reference matches the player's last ridden mount.
bool GameFunc__native::IsPlayersLastRiddenMount_1402DC040(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    ObjectRefHandle mountHandle;
    ObjectRefHandle* lastMount = g_thePlayer->GetLastRiddenMount(&mountHandle);
    ObjectRefHandle refHandle;
    ObjectRefHandle* thisHandle = thisObj->BuildRefHandle(&refHandle);
    if (thisHandle->handle == lastMount->handle) {
        result = 1.0;
    }
    return true;
}

// Evaluates whether the actor is turning left or right past the turn threshold.
bool GameFunc__native::IsTurning_1402DCA10(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            float turnDelta = static_cast<ActorState*>(static_cast<Actor*>(thisObj))->GetTurnDelta();
            if (std::fabsf(turnDelta) > g_turnThreshold) {
                if (turnDelta > 0.0f) {
                    result = 2.0;
                } else {
                    result = 1.0;
                }
            }
        }
    }
    return true;
}

// Evaluates whether the given player action is active and logs if console logging is enabled.
bool GameFunc__native::IsPlayerActionActive_1402DC350(TESObjectREFR*, void* action, void*, double& result)
{
    result = 0.0;
    bool active = g_thePlayer->IsActionInList(action);
    result = static_cast<double>(active);
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatIsPlayerActionActive, result);
    }
    return true;
}

// Evaluates whether the given location is loaded and logs if console logging is enabled.
bool GameFunc__native::IsLocationLoaded_1402DF640(TESObjectREFR*, BGSLocation* location, void*, double& result)
{
    result = 0.0;
    if (location) {
        if (location->loadedCount > 0) {
            result = 1.0;
        }
        if (conditionLoggingEnabled) {
            LogCondition(g_consoleLog, logFormatIsLocationLoaded, result);
        }
    }
    return true;
}

// Evaluates the actor's last hit body-part location.
bool GameFunc__native::GetHitLocation_1402DC410(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = -1.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor && actor->GetLastHitData()) {
            result = static_cast<float>(actor->GetLastHitData()->hitLocation);
        }
    }
    return true;
}

// Evaluates whether the actor has the protected flag bit set.
bool GameFunc__native::IsProtected_1402E3280(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
    if (actor && TestBit(actor->actorBoolBits, 19)) {
        result = 1.0;
    }
    return true;
}

// Evaluates the actor's player action from its current AI process.
bool GameFunc__native::GetPlayerAction_1402E13C0(TESObjectREFR* thisObj, void*, void*, double& result)
{
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            AIProcess* process = actor->currentProcess;
            if (process) {
                result = static_cast<double>(process->QueryPlayerAction());
            } else {
                LogCondition(g_consoleLog, logFormatPlayerActionNoProcess);
            }
        } else {
            LogCondition(g_consoleLog, logFormatPlayerActionNotActor);
        }
    } else {
        LogCondition(g_consoleLog, logFormatPlayerActionNoRef);
    }
    return true;
}

// Evaluates whether the reference has an active magic effect with the given keyword.
bool GameFunc__native::HasMagicEffectKeyword_1402DDAC0(TESObjectREFR* thisObj, void* keyword, void*, double& result)
{
    result = 0.0;
    if (thisObj && keyword && thisObj->QueryMagicEffectKeyword(keyword)) {
        result = 1.0;
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatHasMagicEffectKeyword, result);
    }
    return true;
}

// Evaluates whether the reference has a linked reference for the given keyword.
bool GameFunc__native::HasLinkedRef_1402E2460(TESObjectREFR* thisObj, void* keyword, void*, double& result)
{
    result = 0.0;
    if (thisObj && thisObj->extraList.QueryLinkedRef(keyword)) {
        result = 1.0;
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatHasLinkedRef, result);
    }
    return true;
}

// Evaluates whether the actor has been eaten.
bool GameFunc__native::HasBeenEaten_1402D3E60(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
    if (actor && actor->QueryBeenEaten()) {
        result = 1.0;
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatHasBeenEaten, result);
    }
    return true;
}

// Evaluates whether the actor is in dangerous water.
bool GameFunc__native::IsInDangerousWater_1402DBF90(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor && TestBit(actor->actorFlags1, 18) && actor->parentCell && actor->parentCell->QueryWaterType() &&
            actor->parentCell->QueryWaterType()->QueryDangerous()) {
            result = 1.0;
        }
    }
    return true;
}

// Evaluates whether the reference is in a paired animation.
bool GameFunc__native::GetPairedAnimation_1402DBCE0(TESObjectREFR* thisObj, void*, void*, double& result)
{
    PairedAnimationManager* mgr = g_pairedAnimManager;
    ObjectRefHandle refHandle;
    bool paired = mgr->QueryPairedAnim(thisObj->BuildRefHandle(&refHandle));
    result = static_cast<double>(paired);
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatGetPairedAnimation, result);
    }
    return true;
}

// Evaluates whether the reference is linked to the given target reference.
bool GameFunc__native::IsLinkedTo_1402DE730(TESObjectREFR* thisObj, TESObjectREFR* targetRef, void* keyword, double& result)
{
    result = 0.0;
    if (thisObj && thisObj->QueryLinkedRef(keyword) == targetRef) {
        result = 1.0;
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatIsLinkedTo, result);
    }
    return true;
}

// Evaluates whether the reference's editor location matches the given location.
bool GameFunc__native::GetIsEditorLocation_1402DDE30(TESObjectREFR* thisObj, BGSLocation* location, void*, double& result)
{
    result = 0.0;
    if (location && thisObj && location->QueryEditorLocation(thisObj, true)) {
        result = 1.0;
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatGetIsEditorLocation, result);
    }
    return true;
}

// Evaluates whether the actor has any family relationship.
bool GameFunc__native::HasFamilyRelationshipAny_1402DED10(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            if (actor->baseObject->QueryFamilyRelationshipAny()) {
                result = 1.0;
            }
            if (conditionLoggingEnabled) {
                LogCondition(g_consoleLog, logFormatHasFamilyRelationshipAny, result);
            }
        }
    }
    return true;
}

// Evaluates the number of members in the actor's combat group.
bool GameFunc__native::GetCombatGroupMemberCount_1402E35B0(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            CombatGroup* group = actor->QueryCombatGroup();
            if (group) {
                result = static_cast<double>(group->memberCount);
            }
        }
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatGetCombatGroupMemberCount, result);
    }
    return true;
}

// Evaluates keyword data for the reference's current location.
bool GameFunc__native::GetKeywordDataForCurrentLocation_1402DE7C0(TESObjectREFR* thisObj, void* keyword, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        BGSLocation* location = thisObj->QueryCurrentLocation();
        if (location) {
            result = static_cast<double>(location->QueryKeywordData(keyword));
        }
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatGetKeywordDataForCurrentLocation, result);
    }
    return true;
}

// Evaluates whether the actor has any association of the given type.
bool GameFunc__native::HasAssociationTypeAny_1402DEDA0(TESObjectREFR* thisObj, void* assocType, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor && assocType) {
            if (actor->baseObject->QueryAssociationTypeAny(assocType)) {
                result = 1.0;
            }
            if (conditionLoggingEnabled) {
                LogCondition(g_consoleLog, logFormatHasAssociationTypeAny, result);
            }
        }
    }
    return true;
}

// Evaluates whether the actor's furniture entry type matches the given bitmask.
bool GameFunc__native::IsFurnitureEntryType_1402DEB40(TESObjectREFR* thisObj, std::uint64_t entryMask, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            if (actor->QueryFurnitureEntryType() & static_cast<std::uint32_t>(entryMask)) {
                result = 1.0;
            }
            if (conditionLoggingEnabled) {
                LogCondition(g_consoleLog, logFormatIsFurnitureEntryType, result);
            }
        }
    }
    return true;
}

// Evaluates whether the location alias is cleared.
bool GameFunc__native::GetLocationAliasCleared_1402DF7B0(TESObjectREFR*, std::int32_t aliasId, void*, double& result)
{
    result = 0.0;
    if (g_tlsQuestContext) {
        BGSLocation* location = g_tlsQuestContext->ResolveLocationAlias(aliasId);
        if (location) {
            if (location->cleared) {
                result = 1.0;
            }
            if (conditionLoggingEnabled) {
                LogCondition(g_consoleLog, logFormatGetLocationAliasCleared, result);
            }
        }
    }
    return true;
}

// Evaluates whether the location alias is loaded.
bool GameFunc__native::IsLocAliasLoaded_1402DF6B0(TESObjectREFR*, std::int32_t aliasId, void*, double& result)
{
    result = 0.0;
    if (g_tlsQuestContext) {
        BGSLocation* location = g_tlsQuestContext->ResolveLocationAlias(aliasId);
        if (location) {
            if (location->loadedCount > 0) {
                result = 1.0;
            }
            if (conditionLoggingEnabled) {
                LogCondition(g_consoleLog, logFormatIsLocationLoaded, result);
            }
        }
    }
    return true;
}

// Evaluates the dead reference count for a location ref type.
bool GameFunc__native::GetRefTypeDeadCount_1402DF450(TESObjectREFR*, BGSLocation* location, void* refType, double& result)
{
    result = 0.0;
    if (location && refType) {
        result = static_cast<float>(location->QueryRefTypeCount(refType, false, true, nullptr, true, 0));
        if (conditionLoggingEnabled) {
            LogCondition(g_consoleLog, logFormatGetRefTypeDeadCount, result);
        }
    }
    return true;
}

// Evaluates the alive reference count for a location ref type.
bool GameFunc__native::GetRefTypeAliveCount_1402DF4F0(TESObjectREFR*, BGSLocation* location, void* refType, double& result)
{
    result = 0.0;
    if (location && refType) {
        result = static_cast<float>(location->QueryRefTypeCount(refType, false, false, nullptr, true, 0));
        if (conditionLoggingEnabled) {
            LogCondition(g_consoleLog, logFormatGetRefTypeAliveCount, result);
        }
    }
    return true;
}

// Evaluates the reference's scale factor.
bool GameFunc__native::GetScale_1402D4EC0(TESObjectREFR* thisObj, void*, void*, double& result)
{
    if (thisObj) {
        result = static_cast<float>(thisObj->refScale) * g_scaleFactor;
        if (conditionLoggingEnabled) {
            void* log = g_consoleLog;
            float refScale = thisObj->QueryRefScale();
            LogCondition(log, logFormatGetScale, result, static_cast<double>(refScale));
        }
    }
    return true;
}

// Evaluates whether the reference wears an item with the given keyword.
bool GameFunc__native::WornHasKeyword_1402DDBC0(TESObjectREFR* thisObj, void* keyword, void*, double& result)
{
    result = 0.0;
    if (thisObj && keyword) {
        InventoryChanges* changes = thisObj->QueryInventoryChanges();
        if (changes && changes->QueryWornKeyword(keyword)) {
            result = 1.0;
        }
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatWornHasKeyword, result);
    }
    return true;
}

// Evaluates whether the given idle was the last idle played by the actor.
bool GameFunc__native::IsLastIdlePlayed_1402DCE90(TESObjectREFR* thisObj, void* idleForm, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            if (actor->currentProcess->QueryLastIdlePlayed() == idleForm) {
                result = 1.0;
            }
            if (conditionLoggingEnabled) {
                LogCondition(g_consoleLog, logFormatIsLastIdlePlayed, result);
            }
        }
    }
    return true;
}

// Evaluates whether the location alias resolves to the given location.
bool GameFunc__native::LocAliasIsLocation_1402DE690(TESObjectREFR*, std::int32_t aliasId, BGSLocation* location, double& result)
{
    result = 0.0;
    BGSLocation* resolved = g_tlsQuestContext ? g_tlsQuestContext->ResolveLocationAlias(aliasId) : nullptr;
    if (resolved == location) {
        result = 1.0;
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatLocAliasIsLocation, result);
    }
    return true;
}

// Evaluates whether the reference's current location has the given ref type.
bool GameFunc__native::LocationHasRefType_1402DDD90(TESObjectREFR* thisObj, void* refType, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        BGSLocation* location = thisObj->QueryCurrentLocation();
        if (location && refType && location->QueryHasRefType(refType, false)) {
            result = 1.0;
        }
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatLocationHasRefType, result);
    }
    return true;
}

// Evaluates the delivery type of the actor's magic caster for the given slot.
bool GameFunc__native::GetCurrentDeliveryType_1402DAD50(TESObjectREFR* thisObj, std::int32_t castingSource, void*, double& result)
{
    result = 0.0;
    Actor* actor = thisObj ? ((thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr) : nullptr;
    if (static_cast<std::uint32_t>(castingSource) > 3 || !actor) {
        return false;
    }
    MagicCaster* caster = actor->magicCasters[castingSource];
    if (!caster) {
        return false;
    }
    result = static_cast<float>(caster->QueryDeliveryType());
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatGetCurrentDeliveryType, result);
    }
    return true;
}

// Evaluates keyword data for a location alias.
bool GameFunc__native::GetKeywordDataForAlias_1402DE8D0(TESObjectREFR*, std::int32_t aliasId, void* keyword, double& result)
{
    result = 0.0;
    if (g_tlsQuestContext) {
        BGSLocation* location = g_tlsQuestContext->ResolveLocationAlias(aliasId);
        if (location) {
            result = static_cast<double>(location->QueryKeywordData(keyword));
        }
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatGetKeywordDataForAlias, result);
    }
    return true;
}

// Evaluates whether the actor's spell in the given slot has the keyword.
bool GameFunc__native::SpellHasKeyword_1402DAE80(TESObjectREFR* thisObj, std::int32_t castingSource, void* keyword, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor && keyword) {
            MagicCaster* caster = actor->magicCasters[castingSource];
            if (caster && caster->keywordForm.QueryHasKeyword(keyword)) {
                result = 1.0;
            }
        }
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatSpellHasKeyword, result);
    }
    return true;
}

// Evaluates whether the given form owns the cell.
bool GameFunc__native::IsCellOwner_1402DB470(TESObjectREFR*, TESObjectCELL* cell, TESForm* owner, double& result)
{
    if (cell->QueryOwner() == owner) {
        result = 1.0;
    }
    if (conditionLoggingEnabled) {
        if (std::fabs(result) > g_doubleEpsilon) {
            void* log = g_consoleLog;
            LogCondition(log, logFormatIsOwnerTrue, owner->QueryFormName());
        } else {
            void* log = g_consoleLog;
            LogCondition(log, logFormatIsOwnerFalse, owner->QueryFormName());
        }
    }
    return true;
}

// Evaluates the actor's current movement speed.
bool GameFunc__native::GetMovementSpeed_1402E0A10(TESObjectREFR* thisObj, void*, void*, double& result)
{
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            result = static_cast<double>(static_cast<ActorState*>(actor)->QueryMovementSpeed());
            if (conditionLoggingEnabled) {
                LogCondition(g_consoleLog, logFormatGetMovementSpeed, result);
            }
        } else {
            LogCondition(g_consoleLog, logFormatGetMovementSpeedNotActor);
        }
    } else {
        LogCondition(g_consoleLog, logFormatGetMovementSpeedNoRef);
    }
    return true;
}

// Evaluates whether the reference's base form type is carryable.
bool GameFunc__native::IsCarryable_1402DD250(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        if (QueryFormTypeCarryable(thisObj->baseObject->formType)) {
            result = 1.0;
        }
        if (conditionLoggingEnabled) {
            if (result > 0.0) {
                void* log = g_consoleLog;
                LogCondition(log, logFormatIsCarryableTrue, thisObj->QueryDisplayName());
            } else {
                void* log = g_consoleLog;
                LogCondition(log, logFormatIsCarryableFalse, thisObj->QueryDisplayName());
            }
        }
    }
    return true;
}

// Evaluates the reference's X, Y, or Z rotation angle in degrees.
bool GameFunc__native::GetAngle_1402D4720(TESObjectREFR* thisObj, std::int32_t axis, void*, double& result)
{
    if (thisObj) {
        float angle[3] = { thisObj->rotX, thisObj->rotY, thisObj->rotZ };
        switch (axis) {
        case 'X':
            result = angle[0] * g_radToDeg;
            break;
        case 'Y':
            result = angle[1] * g_radToDeg;
            break;
        case 'Z':
            result = angle[2] * g_radToDeg;
            break;
        default:
            break;
        }
        if (conditionLoggingEnabled) {
            LogCondition(g_consoleLog, logFormatGetAngle, axis, result);
        }
    }
    return true;
}

// Evaluates the map marker's visibility and fast-travel state.
bool GameFunc__native::GetMapMarkerVisible_1402D3F30(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        MapMarkerData* marker = thisObj->QueryMapMarkerData();
        if (marker && marker->QueryVisible()) {
            result = 1.0;
            if (marker->QueryCanTravelTo()) {
                result = 2.0;
            }
        }
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatGetMapMarkerVisible, result);
    }
    return true;
}

// Evaluates the actor's flying state bits.
bool GameFunc__native::GetFlyingState_1402DFD40(TESObjectREFR* thisObj, void*, void*, double& result)
{
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            result = static_cast<double>(static_cast<std::int32_t>((actor->actorState1 >> 18) & 7));
            if (conditionLoggingEnabled) {
                LogCondition(g_consoleLog, logFormatGetFlyingState, result);
            }
        } else {
            LogCondition(g_consoleLog, logFormatGetFlyingStateNotActor);
        }
    } else {
        LogCondition(g_consoleLog, logFormatGetFlyingStateNoRef);
    }
    return true;
}

// Evaluates whether the location alias has the given keyword.
bool GameFunc__native::LocAliasHasKeyword_1402DE970(TESObjectREFR*, std::int32_t aliasId, void* keyword, double& result)
{
    result = 0.0;
    if (g_tlsQuestContext) {
        BGSLocation* location = g_tlsQuestContext->ResolveLocationAlias(aliasId);
        if (location && keyword && location->keywordForm.QueryHasKeyword(keyword)) {
            result = 1.0;
        }
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatLocAliasHasKeyword, result);
    }
    return true;
}

// Evaluates whether the reference is inside the given container reference.
bool GameFunc__native::GetInContainer_1402DF590(TESObjectREFR* thisObj, void* param1, void*, double& result)
{
    TESObjectREFR* containerRef = static_cast<TESObjectREFR*>(param1);
    result = 0.0;
    if (thisObj && containerRef) {
        ObjectRefHandle currentHandle;
        ObjectRefHandle containerHandle;
        ObjectRefHandle* targetHandle = containerRef->BuildRefHandle(&containerHandle);
        ObjectRefHandle* actualHandle = thisObj->extraList.QueryContainerRefHandle(&currentHandle);
        if (actualHandle->handle == targetHandle->handle) {
            result = 1.0;
        }
        if (conditionLoggingEnabled) {
            LogCondition(g_consoleLog, logFormatGetInContainer, result);
        }
    }
    return true;
}

// Evaluates whether the actor's ward state matches the given state.
bool GameFunc__native::IsWardState_1402E0380(TESObjectREFR* thisObj, std::uint64_t wardState, void*, double& result)
{
    result = 0.0;
    Actor* actor = thisObj ? ((thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr) : nullptr;
    if (static_cast<std::uint32_t>(wardState) > 2 || !actor) {
        return false;
    }
    std::int32_t matches = (actor->QueryWardState() == static_cast<std::int32_t>(wardState)) ? 1 : 0;
    result = static_cast<float>(matches);
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatIsWardState, result);
    }
    return true;
}

// Evaluates whether the reference matches the resolved reference alias.
bool GameFunc__native::GetIsAliasRef_1402DE120(TESObjectREFR* thisObj, std::uint64_t param1, void*, double& result)
{
    std::int32_t aliasId = static_cast<std::int32_t>(param1);
    result = 0.0;
    if (g_tlsQuestContext) {
        ObjectRefHandle aliasHandle;
        ObjectRefHandle thisHandle;
        g_tlsQuestContext->ResolveRefAlias(&aliasHandle, aliasId);
        if (thisObj && thisObj->BuildRefHandle(&thisHandle)->handle == aliasHandle.handle) {
            result = 1.0;
        }
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatGetIsAliasRef, result);
    }
    return true;
}

// Evaluates whether the actor is in a friendly state with the player.
bool GameFunc__native::IsInFriendStatewithPlayer_1402E3640(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            if (actor->QueryIsPlayerTeammate() || actor->QueryIsInFactionFriend() ||
                g_thePlayer->QueryRelationshipRank(actor) >= QueryRelationshipThreshold(3)) {
                result = 1.0;
            }
        }
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatIsInFriendStatewithPlayer, result);
    }
    return true;
}

// Evaluates whether the reference's base object uses the given equip type.
bool GameFunc__native::GetIsUsedItemEquipType_1402D3FE0(TESObjectREFR* thisObj, TESForm* equipType, void*, double& result)
{
    result = 0.0;
    if (thisObj && thisObj->baseObject->QueryEquipType() == equipType) {
        result = 1.0;
    }
    if (conditionLoggingEnabled) {
        void* log = g_consoleLog;
        const char* label = (result > 0.0) ? logStrYes : logStrNo;
        LogCondition(log, logFormatGetIsUsedItemEquipType, equipType->QueryFormEditorID(), label);
    }
    return true;
}

// Evaluates whether the given form (or player) owns the reference.
bool GameFunc__native::IsOwner_1402DB3B0(TESObjectREFR* thisObj, TESForm* owner, void*, double& result)
{
    TESForm* form = owner;
    if (!form) {
        form = g_thePlayer->baseObject;
    }
    if (thisObj && form && thisObj->extraList.QueryOwner() == form) {
        result = 1.0;
    }
    if (conditionLoggingEnabled) {
        if (std::fabs(result) > g_doubleEpsilon) {
            void* log = g_consoleLog;
            LogCondition(log, logFormatIsOwnerTrue, form->QueryFormName());
        } else {
            void* log = g_consoleLog;
            LogCondition(log, logFormatIsOwnerFalse, form->QueryFormName());
        }
    }
    return true;
}

// Evaluates whether the given reference killed this actor.
bool GameFunc__native::IsKiller_1402DC6D0(TESObjectREFR* thisObj, TESObjectREFR* killerRef, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            if (actor->QueryIsDead(false) && killerRef) {
                std::uint32_t killerHandle = actor->myKillerHandle;
                ObjectRefHandle refHandle;
                if (killerRef->BuildRefHandle(&refHandle)->handle == killerHandle) {
                    result = 1.0;
                }
            }
            if (conditionLoggingEnabled) {
                LogCondition(g_consoleLog, logFormatIsKiller, result);
            }
        }
    }
    return true;
}

// Evaluates whether the reference is in the given encounter zone.
bool GameFunc__native::GetInZone_1402D4310(TESObjectREFR* thisObj, void* zone, void*, double& result)
{
    result = 0.0;
    if (thisObj && zone) {
        void* currentZone = nullptr;
        if (thisObj->parentCell) {
            currentZone = thisObj->parentCell->QueryEncounterZone();
        }
        if (!currentZone) {
            TESWorldSpace* worldSpace = thisObj->QueryWorldSpace();
            if (worldSpace) {
                currentZone = worldSpace->encounterZone;
            }
        }
        if (currentZone == zone) {
            result = 1.0;
        }
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatGetInZone, result);
    }
    return true;
}

// Evaluates whether the actor is currently in a scene.
bool GameFunc__native::IsInScene_1402DF390(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
    if (actor && actor->QueryCurrentScene()) {
        result = 1.0;
        if (conditionLoggingEnabled) {
            TESForm* scene = actor->QueryCurrentScene();
            void* log = g_consoleLog;
            const char* sceneId = scene->QueryFormEditorID();
            const char* actorId = actor->QueryFormEditorID();
            LogCondition(log, logFormatIsInScene, actorId, sceneId);
        }
    }
    return true;
}

// Evaluates the dead reference count for a ref type in a location alias.
bool GameFunc__native::GetLocAliasRefTypeDeadCount_1402DF840(TESObjectREFR*, std::int32_t aliasId, void* refType, double& result)
{
    result = 0.0;
    if (g_tlsQuestContext) {
        BGSLocation* location = g_tlsQuestContext->ResolveLocationAlias(aliasId);
        if (location && refType) {
            result = static_cast<float>(location->QueryRefTypeCount(refType, false, true, nullptr, true, 0));
            if (conditionLoggingEnabled) {
                LogCondition(g_consoleLog, logFormatGetRefTypeDeadCount, result);
            }
        }
    }
    return true;
}

// Evaluates the alive reference count for a ref type in a location alias.
bool GameFunc__native::GetLocAliasRefTypeAliveCount_1402DF900(TESObjectREFR*, std::int32_t aliasId, void* refType, double& result)
{
    result = 0.0;
    if (g_tlsQuestContext) {
        BGSLocation* location = g_tlsQuestContext->ResolveLocationAlias(aliasId);
        if (location && refType) {
            result = static_cast<float>(location->QueryRefTypeCount(refType, false, false, nullptr, true, 0));
            if (conditionLoggingEnabled) {
                LogCondition(g_consoleLog, logFormatGetRefTypeAliveCount, result);
            }
        }
    }
    return true;
}

// Evaluates whether the actor has a crime list making it a player enemy.
bool GameFunc__native::GetActorCrimePlayerEnemy_1402DD0B0(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor) {
            if (actor->extraList.QueryCrimeList()) {
                CrimeWitnessList* crimes = actor->extraList.QueryCrimeList();
                if (crimes->second || crimes->first) {
                    result = 1.0;
                }
            }
            if (conditionLoggingEnabled) {
                if (std::fabs(result) > g_doubleEpsilon) {
                    LogCondition(g_consoleLog, logFormatGetActorCrimePlayerEnemyTrue);
                } else {
                    LogCondition(g_consoleLog, logFormatGetActorCrimePlayerEnemyFalse);
                }
            }
        }
    }
    return true;
}

// Evaluates whether the actor has the given shout equipped.
bool GameFunc__native::GetEquippedShout_1402DEEC0(TESObjectREFR* thisObj, TESShout* shout, void*, double& result)
{
    TESShout* equipped = nullptr;
    result = 0.0;
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        equipped = actor ? actor->QueryEquippedShout() : nullptr;
    }
    if (equipped == shout) {
        result = 1.0;
    }
    if (conditionLoggingEnabled) {
        const char* status = (result == 1.0) ? logStrShoutYes : logStrShoutNo;
        const char* name = equipped ? equipped->nameBase.QueryName() : logStrEmpty;
        LogCondition(g_consoleLog, logFormatGetEquippedShout, name, status);
    }
    return true;
}

// Evaluates whether the actor was killed by an object in the given form list.
bool GameFunc__native::IsKillerObject_1402DC790(TESObjectREFR* thisObj, TESForm* formList, void*, double& result)
{
    if (thisObj) {
        Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
        if (actor && actor->currentProcess && actor->QueryIsDead(false) && formList) {
            void* killerObj = actor->extraList.QueryKillerData()->killerObj;
            if (killerObj && formList->QueryFormListIndex(killerObj) >= 0) {
                result = 1.0;
            }
        }
    }
    if (conditionLoggingEnabled) {
        LogCondition(g_consoleLog, logFormatIsKillerObject, result);
    }
    return true;
}

// Evaluates whether the player is currently in the given region.
bool GameFunc__native::IsPlayerInRegion_1402E3820(TESObjectREFR*, TESForm* region, void*, double& result)
{
    result = 0.0;
    if (region && region->formType == 0x3A && g_thePlayer && g_thePlayer->parentCell) {
        RegionList* list = g_thePlayer->parentCell->QueryRegionList(false);
        if (list) {
            for (RegionNode* node = &list->head; node; node = node->next) {
                if (node->region == region) {
                    result = 1.0;
                    break;
                }
            }
        }
    }
    if (conditionLoggingEnabled) {
        const char* status = (result == 0.0) ? logStrNotInRegion : logStrInRegion;
        LogCondition(g_consoleLog, logFormatIsPlayerInRegion, status);
    }
    return true;
}

// Evaluates whether the given scene action is complete.
bool GameFunc__native::IsSceneActionComplete_1402DF2C0(TESObjectREFR*, TESForm* scene, std::uint32_t actionIdx, double& result)
{
    result = 0.0;
    if (scene) {
        if (scene->QuerySceneActionComplete(actionIdx)) {
            result = 1.0;
        }
        if (conditionLoggingEnabled && std::fabs(result) > g_doubleEpsilon) {
            void* log = g_consoleLog;
            LogCondition(log, logFormatIsSceneActionCompleteTrue, scene->QueryFormEditorID());
        } else if (conditionLoggingEnabled) {
            void* log = g_consoleLog;
            LogCondition(log, logFormatIsSceneActionCompleteFalse, scene->QueryFormEditorID());
        }
    }
    return true;
}

// Evaluates whether the target reference is an actor.
bool GameFunc__native::IsActor_1402DC220(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    Actor* actor = (thisObj->formType == 0x3E) ? static_cast<Actor*>(thisObj) : nullptr;
    if (actor) {
        result = 1.0;
    }
    return true;
}

// Evaluates whether the reference ignores friendly hits.
bool GameFunc__native::GetIgnoreFriendlyHits_1402DC010(TESObjectREFR* thisObj, void*, void*, double& result)
{
    result = 0.0;
    if (TestBit(thisObj->formFlags, 20)) {
        result = 1.0;
    }
    return true;
}

// Evaluates the player's last action.
bool GameFunc__native::GetLastPlayerAction_1402DC310(TESObjectREFR*, void*, void*, double& result)
{
    result = 0.0;
    result = static_cast<double>(g_thePlayer->QueryLastPlayerAction());
    return true;
}
