// Source exposure: mixed (community declarations through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; uses HandleManager17ebe0 and BSPointerHandleSmartPointer from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function8dc4d0, Base00_8dc4d0, Pos_8dc4d0, Ref_8dc4d0, RefPtr_8dc4d0, Node_8dc4d0, Event_8dc4d0, TableEntry_8dc4d0, Owner_8dc4d0, g_currentTime_8dc4d0: GUESS(low) STANDIN
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

extern float g_currentTime_8dc4d0;  // data at 0x324430c

struct Pos_8dc4d0
{
    Pos_8dc4d0(const Pos_8dc4d0& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z),
        cell(a_other.cell)
    {
    }

    Pos_8dc4d0& operator=(const Pos_8dc4d0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        cell = a_other.cell;
        return *this;
    }

    float x;     // 00
    float y;     // 04
    float z;     // 08
    void* cell;  // 10
};
static_assert(offsetof(Pos_8dc4d0, cell) == 0x10, "Pos_8dc4d0::cell offset");
static_assert(sizeof(Pos_8dc4d0) == 0x18, "Pos_8dc4d0 size");

class Base00_8dc4d0
{
public:
    virtual ~Base00_8dc4d0();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Base00_8dc4d0) == 0x20, "Base00_8dc4d0 size");

class Ref_8dc4d0 : public Base00_8dc4d0, public BSHandleRefObject
{
public:
    Pos_8dc4d0 GetPos2f0b70() const;  // callee at 0x2f0b70
};
static_assert(offsetof(Ref_8dc4d0, refCount) == 0x28, "Ref_8dc4d0::refCount offset");

using RefPtr_8dc4d0 = BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_8dc4d0>>;

struct Node_8dc4d0
{
    std::uint8_t  unk000[0x148];  // 000
    std::uint32_t index148;       // 148
};
static_assert(offsetof(Node_8dc4d0, index148) == 0x148, "Node_8dc4d0::index148 offset");

class Event_8dc4d0
{
public:
    virtual ~Event_8dc4d0();       // 00
    virtual void Slot01();         // 01
    virtual void Slot02();         // 02
    virtual void Slot03();         // 03
    virtual void Slot04();         // 04
    virtual Node_8dc4d0* GetNode();  // 05 (+0x28)

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t unk14;       // 14
    std::uint32_t unk18;       // 18
};
static_assert(offsetof(Event_8dc4d0, unk14) == 0x14, "Event_8dc4d0::unk14 offset");
static_assert(offsetof(Event_8dc4d0, unk18) == 0x18, "Event_8dc4d0::unk18 offset");

struct TableEntry_8dc4d0
{
    BSPointerHandle<Ref_8dc4d0> handle;  // 00
    std::uint32_t               unk04;   // 04
};
static_assert(sizeof(TableEntry_8dc4d0) == 0x8, "TableEntry_8dc4d0 size");

struct Owner_8dc4d0
{
    bool Check8dc040(Event_8dc4d0* a_event);  // callee at 0x8dc040

    BSPointerHandle<Ref_8dc4d0> handle00;  // 00
    std::uint32_t               unk04;     // 04
    Pos_8dc4d0                  pos08;     // 08
    std::uint32_t               unk20;     // 20
    float                       unk24;     // 24
    float                       unk28;     // 28
    std::uint32_t               unk2C;     // 2C
    TableEntry_8dc4d0*          table30;   // 30
};
static_assert(offsetof(Owner_8dc4d0, pos08) == 0x08, "Owner_8dc4d0::pos08 offset");
static_assert(offsetof(Owner_8dc4d0, unk20) == 0x20, "Owner_8dc4d0::unk20 offset");
static_assert(offsetof(Owner_8dc4d0, unk24) == 0x24, "Owner_8dc4d0::unk24 offset");
static_assert(offsetof(Owner_8dc4d0, unk28) == 0x28, "Owner_8dc4d0::unk28 offset");
static_assert(offsetof(Owner_8dc4d0, table30) == 0x30, "Owner_8dc4d0::table30 offset");

std::int32_t Function8dc4d0(Owner_8dc4d0* a_self, Event_8dc4d0* a_event);  // compared: 0x8dc4d0
