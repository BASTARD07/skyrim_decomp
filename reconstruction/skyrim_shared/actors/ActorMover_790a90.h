// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file. MovementControllerNPC_78fca0.h supplies the counted pointer and controller.
// ActorMover, MovementControllerNPC: EXE_RTTI
// BSTSmartPointer, ActorMover::actor, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMover::Function790a90, MovementControllerNPC::QueryInterface, MovementControllerNPC::AddReference, MovementControllerNPC::Release, MovementControllerNPC::references, MovementValueSource3350908, MovementValueSource3350908::Query01, MovementInterfaceKey, g_movementInterfaceKey3350908, controller, UnkNN, unk*: GUESS(low)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// Actor::QMovementControllerNPC: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include "MovementControllerNPC_78fca0.h"

extern const MovementInterfaceKey g_movementInterfaceKey3350908;

class MovementValueSource3350908
{
public:
    virtual ~MovementValueSource3350908();  // 00
    virtual const std::uint32_t* Query01();  // 01
};
