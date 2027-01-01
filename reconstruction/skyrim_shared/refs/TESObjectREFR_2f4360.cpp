// Source exposure: mixed (community headers; Fallout: New Vegas and Fallout 4 sibling decompilations, adapted; CrashLogger PDB names; merged units; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the sibling bodies that the header cites and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2f4360 TESObjectREFR::TransChangeCallback
// Adapted bodies: TESObjectREFR::TransChangeCallback, after momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:33436 (CC0-1.0); the two copies of the old place after momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_f2.cpp:421 (CC0-1.0)
// kMoved, kTurned, kKeyframedMotion, kGroundMargin, kSlowDown, kLeastSpeedLimit, object, ref, cell, isLost, isStartLost, position, node, sphere, lowest, ground, groundAngle, root, update, body, speedLimit, oldPosition, oldTranslate, wasClear, lightData, worldSpace, actor, newCell, wasClearBefore, angle, isActive, rigidBody, sceneNode: GUESS(low); the other names are labelled in the header
#include "TESObjectREFR_2f4360.h"

// Lets a reference follow its scene object after the physics has moved that: where it stands, which cell it is in and how it is turned.
void TESObjectREFR::TransChangeCallback(bhkNiCollisionObject* a_object, std::uint32_t a_changes)
{
    constexpr std::uint32_t kMoved = 1 << 0;
    constexpr std::uint32_t kTurned = 1 << 1;
    constexpr std::uint32_t kKeyframedMotion = 4;
    constexpr float         kGroundMargin = 128.0f;
    constexpr float         kSlowDown = 0.25f;
    constexpr float         kLeastSpeedLimit = 5.0f;

    NiAVObject* const              object = a_object->sceneObject;
    const NiPointer<TESObjectREFR> ref(FindReferenceFor3D(object));
    if (ref && (!ref->AsActor() || a_object->Unk_30())) {
        if (a_changes & kMoved) {
            TESObjectCELL* const cell = ref->parentCell;
            if (cell) {
                bool           isLost = false;
                bool           isStartLost = false;
                const NiPoint3 position = object->world.translate;
                if (!_finite(position.x) || !_finite(position.y) || !_finite(position.z) || _isnan(position.x) || _isnan(position.y) ||
                    _isnan(position.z)) {
                    isLost = true;
                } else if (cell->IsInteriorCell()) {
                    const NiAVObject* const node = cell->GetChildNode(kGroundNode);
                    if (node) {
                        const NiBound sphere = node->worldBound;
                        if (sphere.center != g_zeroPoint331c458) {
                            if (sphere.center.z - object->world.translate.z > sphere.radius) {
                                isLost = true;
                                if (sphere.center.z - ref->GetStartingLocation().z > sphere.radius) {
                                    isStartLost = true;
                                }
                            }
                        }
                    }
                } else if (cell->GetLand()) {
                    const float lowest = cell->GetLand()->Function2b0850().x - kGroundMargin;
                    if (lowest > object->world.translate.z) {
                        isLost = true;
                        if (lowest > ref->GetStartingLocation().z) {
                            isStartLost = true;
                        }
                    }
                }

                if (isLost) {
                    if (isStartLost) {
                        NiPoint3 ground = g_zeroPoint331c458;
                        NiPoint3 groundAngle;
                        cell->GetGroundPoint(ground, groundAngle, false);
                        ref->SetStartingPosition(ground);
                    }
                    NiAVObject* const root = ref->Get3D2();
                    if (root) {
                        root->local.translate = ref->GetStartingLocation();
                        root->local.rotate = g_identityMatrix20ced98;
                    }
                    // NOTE: original goes on with the 3D even when there is none.
                    root->UpdateCollisionObject(true);
                    NiUpdateData update = { 0.0f, NiUpdateData::kDirty };
                    root->Update(update);
                    bhkRigidBody* const body = static_cast<bhkRigidBody*>(a_object->GetBody());
                    if (body) {
                        const float speedLimit = body->GetMaxLinearVelocity() * kSlowDown;
                        if (speedLimit > kLeastSpeedLimit) {
                            body->SetMaxLinearVelocity(speedLimit);
                        } else {
                            a_object->Unk_2E(kKeyframedMotion, 0, 0);
                            a_object->ClearNotify();
                        }
                    }
                }
            }

            // The reference and its scene object each have their own copy of the old place to go back to, as in the cited Fallout 4 body.
            const NiPoint3 oldPosition = ref->data.location;
            const NiPoint3 oldTranslate = oldPosition;
            const bool     wasClear = g_saveLoadGame3223e18->SetFlagBit(false);
            ref->SetPosition(object->world.translate);
            g_saveLoadGame3223e18->SetFlagBit(wasClear);
            ref->AddChange(kHavokMoved);
            if (ref->data.objectReference->formType == FormType::Light && !ref->IsFireOff() && ref->GetWaterHeight() > ref->data.location.z) {
                ref->SetFireOff1e6230(true);
                RemoveAddonNodes(static_cast<NiNode*>(ref->Get3D2()));
                const REFR_LIGHT* const lightData = ref->extraList.GetLightData();
                if (lightData && lightData->light) {
                    g_shadowSceneNode20d68b0->RemoveLightByNode(lightData->light);
                }
            }

            if (!g_tes32303b8->interiorCell) {
                TESWorldSpace* const worldSpace = g_tes32303b8->GetWorldSpace();
                Actor* const         actor = ref->AsActor();
                if (actor) {
                    actor->ClearForceUpdateQuestTarget();
                }
                TESObjectCELL* const newCell =
                    g_dataHandler219ded8->CreateCellAtPosition(ref->data.location.x, ref->data.location.y, worldSpace, false);
                if (newCell != cell) {
                    if (!newCell) {
                        const bool wasClearBefore = g_saveLoadGame3223e18->SetFlagBit(false);
                        ref->SetPosition(oldPosition);
                        g_saveLoadGame3223e18->SetFlagBit(wasClearBefore);
                        object->local.translate = oldTranslate;
                        a_object->Unk_2E(kKeyframedMotion, 0, 0);
                    } else {
                        MoveRefToNewSpace(ref.get(), nullptr, worldSpace);
                        if (!ref->AsActor() && ref->Get3D2()) {
                            NiAVObject* const node = newCell->Function2d4580();
                            if (node) {
                                if (!IsTaskPoolRequired()) {
                                    newCell->Function2d8740(ref.get(), node);
                                } else {
                                    TESObjectCELL::Function2d8900(ref.get(), node);
                                }
                            }
                        }
                    }
                }
            }
        }

        if (a_changes & kTurned) {
            NiPoint3 angle;
            static_cast<const NiMatrix3_2f4360&>(object->world.rotate).ToEulerAnglesXYZ(angle.x, angle.y, angle.z);
            const bool wasClear = g_saveLoadGame3223e18->SetFlagBit(false);
            ref->SetRotation(angle);
            g_saveLoadGame3223e18->SetFlagBit(wasClear);
        }

        bool                isActive = true;
        bhkRigidBody* const rigidBody = a_object->GetRigidBody();
        if (rigidBody && !rigidBody->IsActive()) {
            isActive = false;
        }
        ShadowSceneNode* const sceneNode = g_shadowSceneNode20d68b0;
        sceneNode->AttachObjectToList(ref->Get3D2(), isActive);
    }
}
