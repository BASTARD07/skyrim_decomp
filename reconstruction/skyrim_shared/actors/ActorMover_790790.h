// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file. MovementControllerNPC_78fca0.h supplies the counted pointer and controller.
// ActorMover, Actor, MovementControllerNPC: EXE_RTTI
// BSTSmartPointer, ActorMover::actor, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMover::Function790790, Actor::CurrentMovementController, MovementControllerNPC::QueryInterface, MovementControllerNPC::AddReference, MovementControllerNPC::Release, MovementControllerNPC::references, MovementNotifyTarget3350980, MovementNotifyTarget3350980::Notify03, MovementInterfaceKey, g_movementInterfaceKey3350980, controller, UnkNN, unk*: GUESS(low)
#pragma once

#include "MovementControllerNPC_78fca0.h"

extern const MovementInterfaceKey g_movementInterfaceKey3350980;

class MovementNotifyTarget3350980
{
public:
    virtual ~MovementNotifyTarget3350980();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Notify03();  // 03
};

class Actor
{
public:
    const BSTSmartPointer<MovementControllerNPC>& CurrentMovementController() const;
};
