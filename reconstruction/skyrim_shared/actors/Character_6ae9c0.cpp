// Source exposure: mixed (the pinned image listing; community declarations; names in merged units of this repository; CrashLogger PDB names; the Fallout 3, Fallout 4 and New Vegas sibling decompilations only as resemblances the origin check reports, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ae9c0 Character::Function6ae9c0
// Adapted bodies: none known. The origin check reports BSHandleRefObject::DecRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:828 and NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535, momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them. NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// previous, flying, state, controller, world, flagged, rider, angle, startsFlying, stopsFlying: GUESS(low); local names
#include "Character_6ae9c0.h"

// Sets the flight state; on a change it puts the character controller into the flying or grounded state,
// moves the character (and a rider other than the player) between the world's sky cell and its own cell,
// levels the pitch on take-off, and starts or ends the deferred kill when the flight starts or ends.
bool Character::Function6ae9c0(FLY_STATE a_state)
{
    const FLY_STATE previous = actorState.actorState1.flyState;
    if (a_state != previous) {
        actorState.actorState1.flyState = a_state;
        bool                  flying;
        hkpCharacterStateType state;
        if (actorState.actorState1.flyState == FLY_STATE::kNone || actorState.actorState1.flyState == FLY_STATE::kPerching) {
            flying = false;
            state = hkpCharacterStateType::kOnGround;
        } else {
            flying = true;
            state = hkpCharacterStateType::kFlying;
        }
        if (currentProcess) {
            bhkCharacterController* const controller = currentProcess->GetCharacterController();
            if (controller) {
                controller->wantState = state;
                controller->context.currentState = state;
            }
        }
        movementController->Unk_11(flying);
        TESWorldSpace* const world = GetWorldspace();
        if (world) {
            const bool flagged = parentCell ? parentCell->IsRecordFlag13Set() : false;
            if (actorState.actorState1.flyState == FLY_STATE::kNone) {
                if (flagged) {
                    world->MoveToSkyCell(this);
                    NiPointer<Actor> rider;
                    if (GetMountedBy(rider) && rider.get() != g_player3230778) {
                        world->MoveToSkyCell(rider.get());
                    }
                }
            } else if (!flagged) {
                world->Function311270(this);
                NiPointer<Actor> rider;
                if (GetMountedBy(rider) && rider.get() != g_player3230778) {
                    world->Function311270(rider.get());
                }
            }
        }
        if (actorState.actorState1.flyState == FLY_STATE::kTakeOff && currentProcess) {
            bhkCharacterController* const controller = currentProcess->GetCharacterController();
            if (controller) {
                const NiPoint3 angle{ controller->pitchAngle, 0.0f, data.angle.z };
                SetRotation(angle);
            }
        }
        const bool startsFlying = a_state != FLY_STATE::kNone && previous == FLY_STATE::kNone;
        const bool stopsFlying = previous != FLY_STATE::kNone && a_state == FLY_STATE::kNone && previous != FLY_STATE::kLanding;
        if (startsFlying) {
            StartDeferredKill(false);
        } else if (stopsFlying) {
            EndDeferredKill(false);
        }
    }
    return true;
}
