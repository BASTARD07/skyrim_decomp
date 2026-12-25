// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function856ce0, FormBase_856ce0, Actor_856ce0, ActorRefInput_856ce0, ActorRefGuard_856ce0, Owner_856ce0, Context_856ce0, ComputeThreshold_856ce0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_856ce0
{
public:
    virtual ~FormBase_856ce0();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(FormBase_856ce0) == 0x20, "FormBase_856ce0 size");

class Actor_856ce0 : public FormBase_856ce0, public BSHandleRefObject
{
public:
    ~Actor_856ce0() override;
    virtual void VSlot01(); virtual void VSlot02(); virtual void VSlot03(); virtual void VSlot04();
    virtual void VSlot05(); virtual void VSlot06(); virtual void VSlot07(); virtual void VSlot08();
    virtual void VSlot09(); virtual void VSlot0A(); virtual void VSlot0B(); virtual void VSlot0C();
    virtual void VSlot0D(); virtual void VSlot0E(); virtual void VSlot0F(); virtual void VSlot10();
    virtual void VSlot11(); virtual void VSlot12(); virtual void VSlot13(); virtual void VSlot14();
    virtual void VSlot15(); virtual void VSlot16(); virtual void VSlot17(); virtual void VSlot18();
    virtual void VSlot19(); virtual void VSlot1A(); virtual void VSlot1B(); virtual void VSlot1C();
    virtual void VSlot1D(); virtual void VSlot1E(); virtual void VSlot1F(); virtual void VSlot20();
    virtual void VSlot21(); virtual void VSlot22(); virtual void VSlot23(); virtual void VSlot24();
    virtual void VSlot25(); virtual void VSlot26(); virtual void VSlot27(); virtual void VSlot28();
    virtual void VSlot29(); virtual void VSlot2A(); virtual void VSlot2B(); virtual void VSlot2C();
    virtual void VSlot2D(); virtual void VSlot2E(); virtual void VSlot2F(); virtual void VSlot30();
    virtual void VSlot31(); virtual void VSlot32(); virtual void VSlot33(); virtual void VSlot34();
    virtual void VSlot35(); virtual void VSlot36(); virtual void VSlot37(); virtual void VSlot38();
    virtual void VSlot39(); virtual void VSlot3A(); virtual void VSlot3B(); virtual void VSlot3C();
    virtual void VSlot3D(); virtual void VSlot3E(); virtual void VSlot3F(); virtual void VSlot40();
    virtual void VSlot41(); virtual void VSlot42(); virtual void VSlot43(); virtual void VSlot44();
    virtual void VSlot45(); virtual void VSlot46(); virtual void VSlot47(); virtual void VSlot48();
    virtual void VSlot49(); virtual void VSlot4A(); virtual void VSlot4B(); virtual void VSlot4C();
    virtual void VSlot4D(); virtual void VSlot4E(); virtual void VSlot4F(); virtual void VSlot50();
    virtual void VSlot51(); virtual void VSlot52(); virtual void VSlot53(); virtual void VSlot54();
    virtual void VSlot55(); virtual void VSlot56(); virtual void VSlot57(); virtual void VSlot58();
    virtual void VSlot59(); virtual void VSlot5A(); virtual void VSlot5B(); virtual void VSlot5C();
    virtual void VSlot5D();
    virtual bool VSlot5E();

    std::uint8_t  unk30[0x98];
    std::uint32_t flagsC8;
};
static_assert(offsetof(Actor_856ce0, refCount) == 0x28, "Actor_856ce0::refCount offset");
static_assert(offsetof(Actor_856ce0, flagsC8) == 0xC8, "Actor_856ce0::flagsC8 offset");

struct ActorRefInput_856ce0
{
    BSPointerHandle<Actor_856ce0> handle;
    Actor_856ce0*                 raw;
};

struct ActorRefGuard_856ce0
{
    NiPointer<Actor_856ce0> owned;
    Actor_856ce0*           ptr;

    explicit ActorRefGuard_856ce0(const ActorRefInput_856ce0& input)
        : owned()
    {
        if (input.handle.handle != 0) {
            BSPointerHandleManagerInterface<Actor_856ce0>::GetSmartPointer(input.handle, owned);
            ptr = owned.get();
        } else {
            ptr = input.raw;
        }
    }
};

struct Owner_856ce0
{
    std::uint8_t                  unk00[0x28];
    BSPointerHandle<Actor_856ce0> actorHandle;
    std::uint32_t                 unk2C;
    std::uint8_t                  unk30[0x98];
    std::uint32_t                 useRaw;
    Actor_856ce0*                 rawActor;
};
static_assert(offsetof(Owner_856ce0, actorHandle) == 0x28, "Owner_856ce0::actorHandle offset");
static_assert(offsetof(Owner_856ce0, unk2C) == 0x2C, "Owner_856ce0::unk2C offset");
static_assert(offsetof(Owner_856ce0, useRaw) == 0xC8, "Owner_856ce0::useRaw offset");
static_assert(offsetof(Owner_856ce0, rawActor) == 0xD0, "Owner_856ce0::rawActor offset");

struct Context_856ce0
{
    float         unk00;
    std::uint8_t  unk04[0x69];
    std::uint8_t  unk6D;
    float         unk70;
    std::uint8_t  unk74[0x24];
    Owner_856ce0* owner;
};
static_assert(offsetof(Context_856ce0, unk6D) == 0x6D, "Context_856ce0::unk6D offset");
static_assert(offsetof(Context_856ce0, unk70) == 0x70, "Context_856ce0::unk70 offset");
static_assert(offsetof(Context_856ce0, owner) == 0x98, "Context_856ce0::owner offset");

float ComputeThreshold_856ce0(float value);

// Checks whether the resolved actor meets the flag, virtual predicate, or computed threshold condition.
bool Function856ce0(Context_856ce0* ctx);  // compared: 0x856ce0
