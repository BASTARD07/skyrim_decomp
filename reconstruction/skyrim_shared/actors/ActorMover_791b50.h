// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file. MovementControllerNPC_78fca0.h supplies the counted pointer and controller.
// ActorMover, Actor, MovementControllerNPC: EXE_RTTI
// BSTSmartPointer, ActorMover::actor, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMover::Function7919f0: GUESS(low)
// ActorMover::Function7918b0, Request3350988, Request3350988::Release, Request3350988::references, MovementStateQuery3350988::Query01, MovementStateQuery3350988::Query03, MovementStateQuery3350988::Query04, a_request, a_outFlag, object: GUESS(low)
// ActorMover::Function791b50, Actor::CurrentMovementController, MovementControllerNPC::QueryInterface, MovementControllerNPC::AddReference, MovementControllerNPC::Release, MovementControllerNPC::references, MovementStateQuery3350988, MovementStateQuery3350988::Query0D, MovementInterfaceKey, g_movementInterfaceKey3350988, controller, UnkNN, unk*: GUESS(low)
#pragma once

#include "MovementControllerNPC_78fca0.h"

#include <intrin.h>

extern const MovementInterfaceKey g_movementInterfaceKey3350988;

// The reference-counted object that Query01 stores.
class Request3350988
{
public:
    virtual ~Request3350988();  // 00

    // Drops one reference and returns how many remain.
    long Release()
    {
        return _InterlockedDecrement(&references);  // shared across threads
    }

    // 08
    // volatile: updated with interlocked operations in this unit
    volatile long references;
};

class Actor
{
public:
    const BSTSmartPointer<MovementControllerNPC>& CurrentMovementController() const;
};
