// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; run-time type information; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_0_f4.cpp:1375
// 0x7482b0 PlayerCharacter::ReturnToLastKnownGoodPosition
// Adapted bodies: PlayerCharacter::ReturnToLastKnownGoodPosition from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_0_f4.cpp:1375 (CC0-1.0)
#include "PlayerCharacter_7482b0.h"

// Queues a move to the last good place, or moves the player or the mount there and brings the models along.
void PlayerCharacter::ReturnToLastKnownGoodPosition(bool a_positionPlayer)
{
    if (!lastKnownGoodLocation) {
        return;
    }

    if (a_positionPlayer) {
        TESObjectCELL* cell = nullptr;
        TESWorldSpace* world = nullptr;
        switch (lastKnownGoodLocation->formType) {
        case FormType::Cell:
            cell = static_cast<TESObjectCELL*>(lastKnownGoodLocation);
            break;
        case FormType::WorldSpace:
            world = static_cast<TESWorldSpace*>(lastKnownGoodLocation);
            break;
        }

        PLAYER_TARGET_LOC target;
        target.location = lastKnownGoodPosition;
        target.angle = data.angle;
        if (world) {
            target.world = world;
        } else if (cell && cell->IsInteriorCell()) {
            target.interior = cell;
        }
        target.resetWeather = true;
        queuedTargetLoc = target;
        return;
    }

    NiPointer<Actor> actorToMove;
    if (!GetMount(actorToMove) || !actorToMove->Get3D2()) {
        actorToMove = this;
    }

    const bhkCharacterController* const controller = actorToMove->GetCharController();
    if (controller && !controller->IsSupported()) {
        lastKnownGoodPosition.z = actorToMove->data.location.z;
    }
    actorToMove->SetPosition(lastKnownGoodPosition, true);

    // The move above may have changed the last good place; the cited sibling body asks again here (line 1416).
    TESObjectCELL* cell = nullptr;
    if (lastKnownGoodLocation) {
        switch (lastKnownGoodLocation->formType) {
        case FormType::Cell:
            cell = static_cast<TESObjectCELL*>(lastKnownGoodLocation);
            break;
        case FormType::WorldSpace: {
            // a cell is 4096 units wide
            const std::int16_t cellX = static_cast<std::int16_t>(static_cast<std::int32_t>(FloorCoordinate(lastKnownGoodPosition.x)) >> 12);
            const std::int16_t cellY = static_cast<std::int16_t>(static_cast<std::int32_t>(FloorCoordinate(lastKnownGoodPosition.y)) >> 12);
            cell = g_dataHandler219ded8->CreateCellAt(cellX, cellY, static_cast<TESWorldSpace*>(lastKnownGoodLocation), false);
            break;
        }
        }
    }
    if (cell) {
        actorToMove->SetParentCell(cell);
        // NOTE: original sets the cell of the player once more when it is the player who is moved.
        if (actorToMove.get() == this) {
            SetParentCell(cell);
        }
    }

    NiAVObject* const model = actorToMove->Get3D1(false);
    model->local.translate = lastKnownGoodPosition;
    model->UpdateCollisionObject(true);
    NiUpdateData updateData = { 0.0f, 0 };
    model->UpdateObjectUpwards(updateData);

    if (actorToMove.get() == this) {
        NiAVObject* const firstPersonModel = Get3D1(true);
        firstPersonModel->local.translate = lastKnownGoodPosition;
        firstPersonModel->UpdateCollisionObject(true);
        firstPersonModel->UpdateObjectUpwards(updateData);
    }

    if (IsOnMount()) {
        NiAVObject* const thirdPersonModel = Get3D1(false);
        NiAVObject* const firstPersonModel = Get3D1(true);
        updateData.flags |= NiUpdateData::kDirty;
        thirdPersonModel->UpdateObjectUpwards(updateData);
        firstPersonModel->UpdateObjectUpwards(updateData);
    }
}
