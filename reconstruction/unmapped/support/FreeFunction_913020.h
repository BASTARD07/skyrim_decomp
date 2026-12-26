// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; pinned image listing).
// Code origin: original reconstruction from pinned binary disassembly; includes skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function913020, g_targetHandle_913020, g_containerMode_913020, g_player_913020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct Container_913020
{
    bool HasFlag();
};

struct InventoryChanges_913020;
struct Actor_913020;

struct FormBase_913020
{
    virtual void Destroy() = 0;

    std::uintptr_t field08;
    std::uintptr_t field10;
    std::uint16_t  field18;
    std::uint8_t   formType1A;
    std::uint8_t   flags1B;
    std::uint32_t  field1C;
};
static_assert(sizeof(FormBase_913020) == 0x20, "FormBase_913020 size");
static_assert(offsetof(FormBase_913020, formType1A) == 0x1A, "FormBase_913020::formType1A offset");

struct Ref_913020 : FormBase_913020, BSHandleRefObject
{
    Container_913020*        GetContainer();
    InventoryChanges_913020* GetInventoryChanges();
    InventoryChanges_913020* MakeInventoryChanges();

    inline Actor_913020* AsActor()
    {
        return formType1A == 0x3E ? reinterpret_cast<Actor_913020*>(this) : nullptr;
    }
};

struct Actor_913020 : Ref_913020
{
    std::int32_t QueryRelation(Actor_913020* a_other, std::int32_t a_mode);
};

struct Filter_913020
{
    Ref_913020*  target00;
    std::int32_t mode08;
    std::int32_t relation0C;
    bool         fromContainer10;
    bool         hasFlag11;
};

struct ItemList_913020
{
    void Clear();
    void Populate(InventoryChanges_913020* a_changes, Filter_913020* a_filter);
};

struct Menu_913020
{
    std::uintptr_t   header00;
    std::uintptr_t   header08;
    std::uintptr_t   header10;
    std::uintptr_t   header18;
    std::uintptr_t   header20;
    std::uintptr_t   header28;
    std::uintptr_t   header30;
    std::uintptr_t   header38;
    std::uintptr_t   header40;
    ItemList_913020* itemList48;
};

extern BSPointerHandle<Ref_913020> g_targetHandle_913020;
extern std::int32_t                g_containerMode_913020;
extern Actor_913020*               g_player_913020;

void Function913020(Menu_913020* a_self);  // compared: 0x913020
