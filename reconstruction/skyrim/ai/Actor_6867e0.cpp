// Source exposure: mixed (the pinned image listing; the New Vegas and Fallout 4 sibling decompilations; CommonLibSSE-NG names; CrashLogger PDB names; the executable's run-time type information, labelled in the header; the sources of the included header).
// Code origin: reconstruction from the pinned image listing; the outline follows the New Vegas decompilation, its first tests and last branch are adapted from there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:21393
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// cell, context, heading, instance, leftToCaller, locationHandle, made, ownRadius, ownRequest, place, position, request, type, visitor, worldSpace: GUESS(low)
// 0x6867e0 Actor::InitPackageLocations
// Adapted bodies: Actor::InitPackageLocations (momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:21393, CC0-1.0), its first tests and its last branch
// kMaxSearchRadius: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Actor_6867e0.h"

namespace
{
    // However large the place is, the point is looked for no farther from its middle than this.
    constexpr float kMaxSearchRadius = 5000.0f;
}

// Puts the actor, and with it its followers, where its package starts. A caller that passes a_request gets the search for a
// fitting point to run itself; the actor is then not moved here.
void Actor::InitPackageLocations(bool a_useInitialPackage, BSTSmartPointer<PathingRequestClosePoint>* a_request)
{
    if (!currentProcess || IsDisabled() || IsSittingOrSleeping()) {
        return;
    }

    if (!a_useInitialPackage) {
        currentProcess->ComputeLastTimeProcessed();
        if (IsPersistent()) {
            currentProcess->Function6e75c0(this, false);
        }
        currentProcess->CheckforNewPackage(this, false);
    }

    TESPackage* package = currentProcess->currentPackage.package;
    if (!g_main3230530->onIdle) {
        initialPackage = package;
    }
    // NOTE: original: when the line above has just run, this gives back the same package.
    if (a_useInitialPackage) {
        package = initialPackage;
        currentProcess->SetCurrentPackage(package, this);
    }

    if (package) {
        ActorPackage* const          currentPackage = currentProcess->GetCurrentPackage();
        const PACKAGE_PROCEDURE_TYPE type = package->GetPackType();
        if (currentPackage && type == PACKAGE_PROCEDURE_TYPE::kPackage) {
            BGSVisitProceduresInitActorLocation visitor;
            currentProcess->Function6e7dd0(this, currentPackage, &visitor, g_secondsSinceLastFrame3275608, true, false);
            if (const IAIWorldLocation* const location = visitor.location) {
                NiPoint3             position = location->GetLocation();
                TESObjectCELL* const cell = location->GetCell();
                TESWorldSpace* const worldSpace = location->GetWorldSpace();

                bool leftToCaller = false;
                if (visitor.hasPosition && (cell || worldSpace)) {
                    BSPathingLocation place = g_pathing31df208->MakePathingLocation(position, cell, worldSpace);
                    if (Function11b7580(place)) {
                        BSPathfindingTemporary<PathingRequestClosePoint> ownRequest;
                        BSTSmartPointer<PathingRequestClosePoint>        request;
                        if (!a_request) {
                            request.Set(&ownRequest);
                        } else {
                            a_request->Set(new PathingRequestClosePoint());
                            request = *a_request;
                        }
                        const float ownRadius = location->GetRadius();
                        const float radius = ownRadius < kMaxSearchRadius ? ownRadius : kMaxSearchRadius;
                        request->start.location = g_pathing31df208->MakePathingLocation(position, cell, worldSpace);
                        request->minRadius = radius * 0.5f;
                        request->maxRadius = radius;
                        request->flag138 = visitor.searchNearby;
                        request->SetAllowsWalking(race->Walks());
                        request->SetAllowsSwimming(Function674540());
                        leftToCaller = a_request != nullptr;
                        if (!a_request) {
                            g_pathing31df208->FindClosePoint4d7d70(request, position);
                        }
                    }
                }
                if (!leftToCaller) {
                    extraList.Function169a90();
                    const float heading = GetHeading(false);
                    if (cell || worldSpace) {
                        WarpTo(position, heading, 0.0f, cell, worldSpace, false);
                        WarpFollowers(position, heading, 0.0f, cell, worldSpace, true, false);
                    }
                    Function6a2200();
                }
            } else if (IAIWorldLocationHandle* const locationHandle = visitor.handle) {
                ActorPackageData* const       instance = currentProcess->GetInstanceDataThatIsRunning();
                AIWorldLocationContext        context(this, &instance->unk08, package->ownerQuest);
                const IAIWorldLocation* const made = locationHandle->AllocateLocation(&context);
                const NiPoint3&               position = made->GetLocation();
                const float                   heading = made->HasHeading() ? made->GetHeading() : GetHeading(false);
                TESObjectCELL* const          cell = made->GetCell();
                TESWorldSpace* const          worldSpace = made->GetWorldSpace();
                extraList.Function169a90();
                // A player on this actor who is loading or fast traveling is brought to the place by that.
                if ((cell || worldSpace) &&
                    (!Function6abb90(g_player3230778) || (!g_player3230778->playerFlags.isLoading && !g_player3230778->playerFlags.fastTraveling))) {
                    MoveToPosition6845f0(position, heading, 0.0f, cell, worldSpace, true, false, false);
                }
                ReleaseLocation(made);
                Function6a2200();
            } else {
                const ObjectRefHandlePtr target(visitor.GetTarget());
                if (target) {
                    WarpActorAndFollowers(target.get(), true, false, false);
                    Function6a2200();
                }
            }
        } else if (type > PACKAGE_PROCEDURE_TYPE::kEscort && !package->IsActorAtLocation(this, false, -1.0f, false)) {
            TESObjectCELL* const cell = package->GetLocationCell(this);
            TESWorldSpace* const worldSpace = package->GetLocationWorld(this);
            extraList.Function169a90();
            if ((cell || worldSpace) && package->packLoc && package->packLoc->GetLocType() != PackageLocation::kInCell) {
                MoveToPosition6845f0(package->GetLocationCoord(this), 0.0f, 0.0f, cell, worldSpace, true, false, false);
                Function6a2200();
            }
        }
    }
    Function67f6f0();
}
