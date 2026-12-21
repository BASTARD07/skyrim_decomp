// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatDisableActionController: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandleManagerInterface, BSPointerHandleLookup, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// ActorFormBase_8c0bb0, ActorFormBase_8c0bb0::unk08, Actor_8c0bb0, Actor_8c0bb0::unk30, Actor_8c0bb0::flags204, ActorHandle_8c0bb0, HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPtr_8c0bb0, CombatControllerBase_8c0bb0, CombatControllerBase_8c0bb0::unk08, CombatDisableActionController::actorHandle, CombatDisableActionController::unk14, a_handle, a_out: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class ActorFormBase_8c0bb0
{
public:
    virtual ~ActorFormBase_8c0bb0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ActorFormBase_8c0bb0) == 0x20, "ActorFormBase_8c0bb0 size");

class Actor_8c0bb0 : public ActorFormBase_8c0bb0, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x1D4];  // 30
    std::uint32_t flags204;      // 204
};
static_assert(offsetof(Actor_8c0bb0, flags204) == 0x204, "Actor_8c0bb0::flags204 offset");

using ActorHandle_8c0bb0 = BSPointerHandle<Actor_8c0bb0>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPtr_8c0bb0 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor_8c0bb0>>;

class CombatControllerBase_8c0bb0
{
public:
    virtual ~CombatControllerBase_8c0bb0();  // 0x854f30

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(CombatControllerBase_8c0bb0) == 0x10, "CombatControllerBase_8c0bb0 size");

class CombatDisableActionController : public CombatControllerBase_8c0bb0
{
public:
    ~CombatDisableActionController() override;  // 00

    ActorHandle_8c0bb0 actorHandle;  // 10
    std::uint32_t      unk14;        // 14
};
static_assert(offsetof(CombatDisableActionController, actorHandle) == 0x10, "CombatDisableActionController::actorHandle offset");
static_assert(sizeof(CombatDisableActionController) == 0x18, "CombatDisableActionController size");
