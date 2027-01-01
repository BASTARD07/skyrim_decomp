// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE-NG names).
// Code origin: drafted from the pinned image listing, except the body named under Adapted bodies; the function name and the scope around ClearPath follow the Fallout 4 decompilation
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// context: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); written with other prefixes there
// movementContext, targetActor: GUESS(low)
// 0x681af0 Actor::InitiateFavorPackage
// Adapted bodies: TESPackage::SetPackFlag, in the header (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp, CC0-1.0)
// kMemContextActor, kMemContextMovement, kActorRadius, kStaticRadius, kOtherRadius: GUESS(low)
#include "Actor_681af0.h"

#include "bscore/AutoMemContext.h"

namespace
{
    constexpr std::uint32_t kMemContextActor = 0x70;
    constexpr std::uint32_t kMemContextMovement = 0x4E;

    // How close to the target the actor has to come.
    constexpr std::uint32_t kActorRadius = 300;
    constexpr std::uint32_t kStaticRadius = 25;
    constexpr std::uint32_t kOtherRadius = 90;
}

// Sends the actor to the object, person or place the player has asked it to do something with.
void Actor::InitiateFavorPackage(TESObjectREFR* a_target)
{
    AutoMemContext context(kMemContextActor);
    TESPackage* const package = TESPackage::CreatePackage(kTravel);
    package->SetPackFlag(TESPackage::kPackageFlag1, false);
    package->SetPackFlag(TESPackage::kMustComplete, false);

    PackageLocation location;
    location.SetLocReference(a_target);
    if (a_target->IsFurniture()) {
        location.SetRadius(static_cast<std::uint32_t>(g_markerRadius209f9e0));
    } else if (a_target->As<Actor>()) {
        location.SetRadius(kActorRadius);
    } else if (a_target->data.objectReference->formType == FormType::Static) {
        location.SetRadius(kStaticRadius);
    } else {
        location.SetRadius(kOtherRadius);
    }
    package->SetPackageLocation(&location);

    if (Actor* const targetActor = a_target->As<Actor>()) {
        if (!targetActor->IsInCombat()) {
            targetActor->StopMoving(1.0f);
            targetActor->InitiateMovementBlockedPackage();
        }
        package->SetPackFlag(TESPackage::kPreferredSpeed, true);
        package->SetPackFlag(TESPackage::kWeaponDrawn, true);
    } else if (a_target->CreateRefHandle() == g_player3230778->commandWaitMarker) {
        package->SetPackFlag(TESPackage::kPreferredSpeed, true);
    }
    package->SetMaxSpeed(TESPackage::kRun);

    currentProcess->ComputeLastTimeProcessed();
    EndInterruptPackage(false);
    PutCreatedPackage(package, false, true);
    currentProcess->SetCommandPackage(package);
    currentProcess->ProcessGreet(this, DIALOGUE_TYPE::kFavors, AIProcess::kFavorAccepted, g_player3230778, nullptr, false, false, true, false);
    currentProcess->StopCurrentIdle(this, false);
    {
        AutoMemContext movementContext(kMemContextMovement);
        GetActorMover()->ClearPath();
    }
}
