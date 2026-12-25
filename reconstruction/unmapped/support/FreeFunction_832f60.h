// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function832f60, FormBase_832f60, Actor_832f60, ActorRefInput_832f60, ActorRefGuard_832f60, Spell_832f60, Owner_832f60, ModInner_832f60, ModHolder_832f60, Caster_832f60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_832f60
{
public:
    virtual ~FormBase_832f60();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(FormBase_832f60) == 0x20, "FormBase_832f60 size");

class Actor_832f60 : public FormBase_832f60, public BSHandleRefObject
{
public:
    ~Actor_832f60() override;
};
static_assert(offsetof(Actor_832f60, refCount) == 0x28, "Actor_832f60::refCount offset");

struct ActorRefInput_832f60
{
    BSPointerHandle<Actor_832f60> handle;
    Actor_832f60*                 raw;
};

struct ActorRefGuard_832f60
{
    NiPointer<Actor_832f60> owned;
    Actor_832f60*           ptr;

    explicit ActorRefGuard_832f60(const ActorRefInput_832f60& input)
        : owned()
    {
        if (input.handle.handle != 0) {
            BSPointerHandleManagerInterface<Actor_832f60>::GetSmartPointer(input.handle, owned);
            ptr = owned.get();
        } else {
            ptr = input.raw;
        }
    }
};

struct Spell_832f60
{
    int   GetCostIndex(std::uint32_t flags);
    float CalculateCost(Actor_832f60* actor);
    bool  HasModifier(std::uint32_t flags);
};

struct Owner_832f60
{
    std::uint8_t                  unk00[0x28];
    BSPointerHandle<Actor_832f60> actorHandle;
    std::uint8_t                  unk2C[0x9C];
    std::uint32_t                 useRaw;
    Actor_832f60*                 rawActor;
};
static_assert(offsetof(Owner_832f60, actorHandle) == 0x28, "Owner_832f60::actorHandle offset");
static_assert(offsetof(Owner_832f60, useRaw) == 0xC8, "Owner_832f60::useRaw offset");
static_assert(offsetof(Owner_832f60, rawActor) == 0xD0, "Owner_832f60::rawActor offset");

struct ModInner_832f60
{
    std::uint64_t unk00;
    float         scale;
};
static_assert(offsetof(ModInner_832f60, scale) == 0x08, "ModInner_832f60::scale offset");

struct ModHolder_832f60
{
    std::uint64_t    unk00;
    std::uint64_t    unk08;
    ModInner_832f60* inner;
};
static_assert(offsetof(ModHolder_832f60, inner) == 0x10, "ModHolder_832f60::inner offset");

struct Caster_832f60
{
    std::uint64_t     unk00;
    std::uint64_t     unk08;
    Spell_832f60*     spell;
    Owner_832f60*     owner;
    std::uint64_t     unk20;
    std::uint64_t     unk28;
    void*             unk30;
    std::uint64_t     unk38;
    ModHolder_832f60* modHolder;
};
static_assert(offsetof(Caster_832f60, spell) == 0x10, "Caster_832f60::spell offset");
static_assert(offsetof(Caster_832f60, owner) == 0x18, "Caster_832f60::owner offset");
static_assert(offsetof(Caster_832f60, unk30) == 0x30, "Caster_832f60::unk30 offset");
static_assert(offsetof(Caster_832f60, modHolder) == 0x40, "Caster_832f60::modHolder offset");

// Computes the effective spell cost for the caster's resolved actor, applying the optional modifier scale.
float Function832f60(Caster_832f60* caster);  // compared: 0x832f60
