// Source exposure: mixed (community declarations through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function9026a0, g_handle_9026a0, g_player_9026a0, g_dataHandler_9026a0, Base00_9026a0, RefTarget_9026a0, RefPtr_9026a0, Filter_9026a0, ActorValueOwner_9026a0, Player_9026a0, DataHandler_9026a0, ItemList_9026a0, Menu_9026a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Base00_9026a0
{
public:
    virtual ~Base00_9026a0();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Base00_9026a0) == 0x20, "Base00_9026a0 size");

class RefTarget_9026a0 : public Base00_9026a0, public BSHandleRefObject
{
};
static_assert(offsetof(RefTarget_9026a0, refCount) == 0x28, "RefTarget_9026a0::refCount offset");

using RefPtr_9026a0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<RefTarget_9026a0>>;

struct ActorValueOwner_9026a0
{
    virtual ~ActorValueOwner_9026a0();               // 00
    virtual float GetActorValue(std::uint32_t a_av);  // 08
};

struct Player_9026a0
{
    void* GetInventoryChanges();  // callee at 0x22b2c0

    std::uint8_t           unk00[0xB8];        // 00
    ActorValueOwner_9026a0 actorValueOwnerB8;  // B8
};
static_assert(offsetof(Player_9026a0, actorValueOwnerB8) == 0xB8, "Player_9026a0::actorValueOwnerB8 offset");

struct DataHandler_9026a0
{
    void SetVendor(RefTarget_9026a0* a_target);  // callee at 0x1c22f0

    std::uint8_t unk000[0xDB8];     // 000
    void*        vendorChangesDB8;  // DB8
};
static_assert(offsetof(DataHandler_9026a0, vendorChangesDB8) == 0xDB8, "DataHandler_9026a0::vendorChangesDB8 offset");

extern BSPointerHandle<RefTarget_9026a0> g_handle_9026a0;       // 0x3255bc4
extern Player_9026a0*                    g_player_9026a0;       // 0x3230778
extern DataHandler_9026a0*               g_dataHandler_9026a0;  // 0x219ded8

struct Filter_9026a0
{
    explicit Filter_9026a0(BSPointerHandle<RefTarget_9026a0> a_handle) :
        owner00(a_handle),
        flag08(false)
    {
        flag09 = g_player_9026a0->actorValueOwnerB8.GetActorValue(0x5D) != 0.0f;
        flag0A = g_player_9026a0->actorValueOwnerB8.GetActorValue(0x5E) != 0.0f;
    }

    RefPtr_9026a0 owner00;  // 00
    bool          flag08;   // 08
    bool          flag09;   // 09
    bool          flag0A;   // 0A
};
static_assert(offsetof(Filter_9026a0, flag08) == 0x08, "Filter_9026a0::flag08 offset");
static_assert(offsetof(Filter_9026a0, flag09) == 0x09, "Filter_9026a0::flag09 offset");
static_assert(offsetof(Filter_9026a0, flag0A) == 0x0A, "Filter_9026a0::flag0A offset");

struct ItemList_9026a0
{
    void Clear();                                             // callee at 0x904f70
    void Populate(void* a_changes, Filter_9026a0& a_filter);  // callee at 0x902cf0
};

struct Menu_9026a0
{
    std::uint8_t     unk00[0x30];  // 00
    ItemList_9026a0* list30;       // 30
};
static_assert(offsetof(Menu_9026a0, list30) == 0x30, "Menu_9026a0::list30 offset");

void Function9026a0(Menu_9026a0* a_self);
