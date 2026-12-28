// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources, through merged units; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ac260 Actor::Dismount
// CI hash: 0x6ac260 ?Dismount@Actor@@QEAA_NXZ
// SetNoCharacterCollision, kNoCharacterCollisionBit, kCharacterControllerLayer, a_object, a_set, filter, wasSet, canDismount, jumpStateName, jumpState, dismounted, mount, hasRoom, offset, controller, options, wrapper, context, package, location, target, request: GUESS(low)
// Adapted bodies: the inline helpers named in the header
#include "Actor_6ac260.h"

// The behavior graph keeps a number that is zero unless the actor jumps.
inline bool Actor::CanStartDismount()
{
    bool canDismount = !IsInMidair();
    if (canDismount) {
        static BSFixedStringCI jumpStateName(kJumpStateName_191c5e8);
        std::int32_t          jumpState = 0;
        if (GetGraphVariableInt(jumpStateName, jumpState)) {
            canDismount = jumpState == 0;
        }
    }
    return canDismount;
}

// guess: the bit of a collision filter that turns off the collisions with character controllers.
static constexpr std::uint32_t kNoCharacterCollisionBit = 1u << 15;

// guess: the layer of the characters' own physics objects.
static constexpr COL_LAYER kCharacterControllerLayer = static_cast<COL_LAYER>(30);

// Turns the no-collision bit of a character's physics object on or off and says whether it was on.
inline bool SetNoCharacterCollision(bhkWorldObject* a_object, bool a_set)
{
    bool    wasSet;
    CFilter filter = a_object->GetCollisionFilter();
    if (filter.GetLayer() == kCharacterControllerLayer) {
        wasSet = (filter.filter & kNoCharacterCollisionBit) != 0;
        if (a_set) {
            filter.filter |= kNoCharacterCollisionBit;
        } else {
            filter.filter &= ~kNoCharacterCollisionBit;
        }
    } else {
        wasSet = false;
    }
    Function66cea0(a_object, filter);
    return wasSet;
}

// Starts the package that takes the rider off the mount. Says whether it did; the player hears a sound when there is no room
// beside the mount.
bool Actor::Dismount()
{
    bool dismounted = false;
    if (IsOnMount() && !IsGettingOnOffMount()) {
        if (currentProcess && currentProcess->processLevel > 1) {
            Function78d0d0(this);
        } else {
            NiPointer<Actor> mount;
            if (GetMount(mount) && CanStartDismount()) {
                bool hasRoom = true;
                if (this == g_actor31df300) {
                    const NiPoint3& offset = mount->race->data.dismountOffset;
                    currentProcess->Function725c00(mount, offset.x, offset.y, offset.z);
                    bhkCharacterController* const controller = currentProcess->GetCharacterController_14067BDF0();
                    if (controller) {
                        const MoveOptions1063e80 options = { this != g_actor31df300, false, true, true, true };
                        bhkWorldObject* const wrapper = GetPhysicsWrapper(this);
                        bool                  wasSet = false;
                        if (wrapper) {
                            wasSet = SetNoCharacterCollision(wrapper, false);
                        }
                        hasRoom = controller->TryMoveTo(currentProcess->Function725be0(), options, true);
                        if (wrapper && wasSet) {
                            SetNoCharacterCollision(wrapper, true);
                        }
                        if (!hasRoom && this == g_actor31df300) {
                            Function5e9ae0()->PlayMenuSound();
                        }
                    }
                }

                if (hasRoom) {
                    AutoMemContext context(kPackageContext);
                    if (this == g_player3230778) {
                        g_player3230778->GetActorMover()->Function791800();
                        g_player3230778->Function756c10(true);
                    }

                    TESPackage* const package = TESPackage::CreatePackage(PACKAGE_PROCEDURE_TYPE::kUseWeapon);
                    package->packData.packFlags &= ~(kPackageFlag1 | PACKAGE_DATA::kMustComplete);
                    PackageLocation location;
                    location.SetLocReference(this);
                    package->Function497dd0(&location);
                    PackageTarget target;
                    package->Function4982d0(&target);
                    package->procedureType = PACKAGE_PROCEDURE_TYPE::kDismountActor;
                    package->packTarg->Function4a5bd0(0);
                    package->packTarg->SetReference(mount);
                    if (currentProcess->package) {
                        package->CopyAllFlags(currentProcess->package);
                    }
                    currentProcess->ComputeLastTimeProcessed();
                    mount->EndCurrentPackage(0);
                    mount->InitiateClearMountPosition();
                    PutCreatedPackage(package, true, true);
                    mount->SetGettingOnOffMount(true);
                    SetGettingOnOffMount(true);
                    dismounted = true;

                    BSTSmartPointer<PathingRequest> request;
                    GetActorMover()->Function792040(request);
                    if (request && request->GetTypeId() == PathingRequestFlyLand::Function4f6ed0()) {
                        StopMovement_140600590();
                    }
                }
            }
        }
    }
    return dismounted;
}
