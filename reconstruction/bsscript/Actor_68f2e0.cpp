// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the first cited sibling body, corrected to the pinned image listing; names are labelled in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d76e30.cpp:1459
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:91296
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:618
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:511
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14022bfd0.cpp:96 resembles CFilter::GetLayer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_3_o2.cpp:310 resembles CFilter::GetSystemGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_7_o2.cpp:150 resembles Actor::GetCharController (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/C/CFilter.cpp:26 (CFilter::GetSystemGroup) and src/RE/A/Actor.cpp:380 (Actor::GetCharController); found by the origin check after drafting, not opened, nothing was adapted from them
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x68f2e0 Actor::MoveHavok
// Adapted bodies: Actor::MoveHavok, GetCharControllerFilter and the CFilter members from the first cited sibling file; ActorState::IsSwimming from the third; bhkWorldObject::GetHavokBody, GetCollidable, GetCollisionFilter and SetCollisionFilter from the merged bshavok/bhkRigidBody.h
#include "Actor_68f2e0.h"

constexpr std::uint32_t kSitSleepBits = 0xF << 14;
constexpr float         kHavokScale = 0.0142875f;
constexpr float         kNegativeHalf = -0.5f;

// Moves the actor's character controller, ragdoll and collision objects into the Havok world of its cell.
void Actor::MoveHavok(bool a_forceRec)
{
    bhkCharacterController* const controller = GetCharController();
    g_footIkSingleton->Function54a560(this);
    if (!controller) {
        return;
    }

    const bool           ragdoll = IsInRagdollState();
    const std::uint32_t  sitSleepBits = actorState1 & kSitSleepBits;
    TESObjectCELL* const cell = parentCell;
    bhkWorld* const      world = cell ? cell->GetbhkWorld() : nullptr;
    bhkWorld* const      oldWorld = controller->Unk_0F();
    const bool           worldChanged = world != oldWorld;
    const std::uint32_t  group = controller->GetFilter().GetSystemGroup();

    if (worldChanged) {
        controller->wantState = GetCCWantState(*this);
        const float waterHeight = cell ? cell->GetExteriorWaterHeight() : 0.0f;
        controller->waterHeight = waterHeight * kHavokScale;

        // The helper takes the angle in the first number of a vector.
        const __m128 halfAngle = _mm_set_ss(data.angle.z * kNegativeHalf);
        // Both results come back in one vector.
        const __m128 sineCosine = Function15a8050(halfAngle);
        // The sine is the first number of it.
        const float  sine = _mm_cvtss_f32(sineCosine);
        // The cosine is the second number of it.
        const float  cosine = _mm_cvtss_f32(_mm_shuffle_ps(sineCosine, sineCosine, 1));
        hkQuaternion rotation;
        rotation.x = 0.0f;
        rotation.y = 0.0f;
        rotation.z = sine;
        rotation.w = cosine;
        controller->Function1066290(rotation);
        controller->SetPosition(data.location);
        if (!ragdoll) {
            controller->SetWorld(world);
        }

        if (sitSleepBits != 0) {
            bhkSerializable* const havokObject = controller->Unk_10();
            if (havokObject) {
                bhkWorldObject* const worldObject = havokObject->unk18;
                if (worldObject) {
                    CFilter filter = worldObject->GetCollisionFilter();
                    if (filter.GetLayer() == COL_LAYER::kCharController) {
                        filter.SetNoCollideWithCharController();
                    }
                    worldObject->SetCollisionFilter(filter);
                }
            }
        }

        if (this != g_actor31df300 && data.objectReference && !IsImmobile()) {
            currentProcess->Function701e60(this);
        }
    }

    SetPhysicsWorldFunctor setWorldFunctor(sitSleepBits == 0 ? world : nullptr);
    ForEachAnimationGraph(setWorldFunctor);

    bool              moveBodies = false;
    NiAVObject* const sceneObject = controller->GetSceneObject();
    NiAVObject* const object3D = TESObjectREFR::Get3D2();
    if (sceneObject != object3D) {
        controller->SetSceneObject(object3D);
    }

    bhkWorld* const objectWorld = GetWorldOf(object3D);
    if (objectWorld != world) {
        if (objectWorld) {
            object3D->MarkCollisionObjectsSyncOnUpdateRecursive(true, false);
        }
        if (ragdoll || sitSleepBits != 0) {
            moveBodies = true;
        }
    }

    if (world) {
        if (moveBodies || (worldChanged && objectWorld != world)) {
            const std::uint32_t lockCount = world->lockCount;
            if (lockCount == 0) {
                world->Function104df50();
            }
            world->Unk_35(object3D, true, false, group, false);
            if (lockCount == 0) {
                world->Function104df60(false);
            }

            const bool relock = ragdoll && !IsDead(false);
            if (relock) {
                if (lockCount != 0) {
                    world->Function104df60(false);
                }
                RemoveAttachmentsFromWorldFunctor removeFunctor;
                ForEachAnimationGraph(removeFunctor);
            }
            if (lockCount != 0 && relock) {
                world->Function104df50();
            }

            NiPointer<Actor> mount;
            if (GetMount(mount)) {
                object3D->SetCollisionLayerAndGroup(COL_LAYER::kBipedNoCC, GetCharControllerFilter(mount.get()).GetSystemGroup());
            }
        } else {
            object3D->Function104cc30(true, false);
        }
    }
}
