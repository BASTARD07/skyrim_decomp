// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormBase_824a00, ActorObj_824a00, HandleOrPtr_824a00, ActorResolver_824a00, Owner_824a00, Item_824a00, Context_824a00, Compute_824a00, Function824a00: GUESS(low)
// unk08, handle, ptr, held, resolved, unk00, handle28, unk2C, flagC8, unkCC, actorD0, GetActorRef, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6, Slot7, Slot8, GetType, field10, unk18, field30, owner00, items08, unk10, count18, a_src, a_actor, a_field10, a_extra, a_ctx: GUESS(low)
#pragma once

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

class FormBase_824a00
{
public:
    virtual ~FormBase_824a00();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(FormBase_824a00) == 0x20, "FormBase_824a00 size");

class ActorObj_824a00 : public FormBase_824a00, public BSHandleRefObject
{
};

struct HandleOrPtr_824a00
{
    BSPointerHandle<ActorObj_824a00> handle;
    ActorObj_824a00* ptr;
};
static_assert(offsetof(HandleOrPtr_824a00, ptr) == 0x08, "ptr offset");

struct Owner_824a00
{
    inline HandleOrPtr_824a00 GetActorRef() const
    {
        std::uint32_t handle;
        ActorObj_824a00* actor;
        if (flagC8 != 0) {
            actor = actorD0;
            handle = 0;
        } else {
            handle = handle28.handle;
            actor = nullptr;
        }
        HandleOrPtr_824a00 ref;
        ref.handle.handle = handle;
        ref.ptr = actor;
        return ref;
    }

    std::uint8_t unk00[0x28];
    BSPointerHandle<ActorObj_824a00> handle28;
    std::uint8_t unk2C[0x9C];
    std::uint32_t flagC8;
    std::uint32_t unkCC;
    ActorObj_824a00* actorD0;
};
static_assert(offsetof(Owner_824a00, handle28) == 0x28, "handle28 offset");
static_assert(offsetof(Owner_824a00, flagC8) == 0xC8, "flagC8 offset");
static_assert(offsetof(Owner_824a00, actorD0) == 0xD0, "actorD0 offset");

struct ActorResolver_824a00
{
    inline explicit ActorResolver_824a00(const HandleOrPtr_824a00& a_src)
    {
        if (a_src.handle.handle != 0) {
            BSPointerHandleManagerInterface<ActorObj_824a00>::GetSmartPointer(a_src.handle, held);
            resolved = held.get();
        } else {
            resolved = a_src.ptr;
        }
    }

    NiPointer<ActorObj_824a00> held;
    ActorObj_824a00* resolved;
};

class Item_824a00
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual std::int32_t GetType();

    std::uint8_t unk08[0x08];
    void* field10;
    std::uint8_t unk18[0x18];
    void* field30;
};
static_assert(offsetof(Item_824a00, field10) == 0x10, "field10 offset");
static_assert(offsetof(Item_824a00, field30) == 0x30, "field30 offset");

struct Context_824a00
{
    Owner_824a00* owner00;
    Item_824a00** items08;
    std::uint64_t unk10;
    std::uint32_t count18;
};
static_assert(offsetof(Context_824a00, items08) == 0x08, "items08 offset");
static_assert(offsetof(Context_824a00, count18) == 0x18, "count18 offset");

extern float Compute_824a00(ActorObj_824a00* a_actor, void* a_field10, void* a_extra);

// Resolves the target actor from a_ctx and evaluates Compute_824a00 on the first item, or returns 0.0f if empty.
float Function824a00(Context_824a00* a_ctx);  // compared: 0x824a00
