// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the executable's RTTI; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_0_f4.cpp:1574
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6804d0 Actor::InitiateImmediateWarningGuardPackage
// Adapted bodies: Actor::InitiateImmediateWarningGuardPackage and IsHandleValid from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_0_f4.cpp (CC0-1.0)
// npc, guardOverride, list, package, targetHandle, target, location, locationRef, packTarg, running, data: GUESS(low)
// kPackageMemory, kGuardPackage, kCustomPackage, kGuardWarnProcedure, kUnkFlag1, kTargetReference, kInterruptTarget, kInterruptActor, kWarningState: GUESS(low)
// kMustComplete: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "Actor_6804d0.h"

#include "bscore/AutoMemContext.h"

constexpr std::uint32_t kPackageMemory = 0x70;
constexpr std::uint32_t kGuardPackage = 0xE;
constexpr std::uint32_t kCustomPackage = 0x12;
constexpr std::int32_t  kGuardWarnProcedure = 0x27;
constexpr std::uint32_t kUnkFlag1 = 1 << 1;
constexpr std::uint32_t kMustComplete = 1 << 2;
constexpr std::uint32_t kTargetReference = 0;
constexpr std::uint32_t kInterruptTarget = 2;
constexpr std::uint32_t kInterruptActor = 3;
constexpr std::int32_t  kWarningState = 1;

// Makes the actor warn somebody off a place: with the guard package of its base form if there is one,
// otherwise with a guard package made here.
void Actor::InitiateImmediateWarningGuardPackage(ActorHandle ahActorToWarn, const IAIWorldLocation* apWarnAndAttackLocation, ObjectRefHandle ahOptionalTargetRef, float a_warnOnlyRadius, float a_warnAndAttackRadius, float a_immediateAttackRadius, PackageTarget* apSuspiciousOf)
{
    AutoMemContext context(kPackageMemory);
    TESNPC* const  npc = static_cast<TESNPC*>(objectReference);
    TESPackage*    guardOverride;
    if (npc && (guardOverride = npc->ComputeGuardWarnOverrideInteruptPackage(this)) != nullptr) {
        EndInterruptPackage(false);
        guardOverride->InitializeChosenPackage(this);
        currentProcess->SetCurrentPackage(guardOverride, this);
        if (guardOverride->packData.packType == kCustomPackage && currentProcess->currentPackage.data) {
            BGSPackageDataList& list = static_cast<CustomActorPackageData*>(currentProcess->currentPackage.data)->packageData;
            list.RemapInterruptData(kInterruptActor, kInterruptActor, ObjectRefHandle(ahActorToWarn.handle));
            const ObjectRefPtr target(ahOptionalTargetRef);
            list.RemapInterruptData(kInterruptTarget, kInterruptTarget, target ? ahOptionalTargetRef : CreateRefHandle());
        }
        return;
    }

    TESPackage* const package = TESPackage::CreatePackage(kGuardPackage);
    package->SetPackageType(kGuardPackage);
    package->packData.packFlags &= ~(kUnkFlag1 | kMustComplete);
    const ObjectRefHandle targetHandle = IsHandleValid(ahOptionalTargetRef) ? ahOptionalTargetRef : CreateRefHandle();
    PackageTarget              target;
    // BUG: original: the package takes a copy of the empty target here, so the type and the reference set below never reach it.
    package->SetPackageTarget(&target);
    package->procedureType = kGuardWarnProcedure;
    target.SetTargType(kTargetReference);
    target.SetTargReference(targetHandle);
    if (currentProcess->currentPackage.package) {
        package->CopyAllFlags(currentProcess->currentPackage.package);
    }

    PackageLocation location;
    if (apWarnAndAttackLocation) {
        const ObjectRefPtr locationRef(apWarnAndAttackLocation->GetLocationRefHandle());
        if (locationRef) {
            location.SetLocReference(locationRef.get());
        } else {
            location.SetLocObject(apWarnAndAttackLocation->GetCell());
        }
        location.SetRadius(static_cast<std::uint32_t>(apWarnAndAttackLocation->GetRadius()));
        PackageTarget* const packTarg = package->packTarg;
        packTarg->SetTargValue(static_cast<std::uint32_t>(apWarnAndAttackLocation->GetRadius()));
    } else {
        location.SetLocReference(this);
    }
    package->SetPackageLocation(&location);
    currentProcess->ComputeLastTimeProcessed();
    PutCreatedPackage(package, true, true);

    ActorPackage* const running = currentProcess->GetActorPackageThatIsRunning();
    if (running && running->package && running->package->packData.packType == kGuardPackage) {
        GuardActorPackageData* const data = static_cast<GuardActorPackageData*>(running->data);
        data->state = kWarningState;
        data->SetWarnedActor(ahActorToWarn);
        currentProcess->SetTarget(this, targetHandle);
        data->warnOnlyRadius = a_warnOnlyRadius;
        data->warnAndAttackRadius = a_warnAndAttackRadius;
        data->immediateAttackRadius = a_immediateAttackRadius;
        data->SetSuspiciousOf(apSuspiciousOf);
        data->initialized = true;
    } else {
        EndInterruptPackage(false);
    }
}
