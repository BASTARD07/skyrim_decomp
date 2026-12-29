// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OfflineLoadOrder: EXE_RTTI
// Focus, kFocus_List, kFocus_Description, Draw, Tick, HitTest, Hover, FocusList, a_page, UpdateHints, ListDown, ListUp, StepDown, StepUp, HoldDown, HoldUp, list, focus, isMoving, unk75, unk78, description: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DescriptionBox.h"
#include "LoadOrderBox.h"
#include "UI_page.h"

// Guess from the name alone: the load order page while the online store is out of reach.
class OfflineLoadOrder : public UI_page
{
public:
    // Which part of the page has the focus.
    enum Focus : std::int32_t
    {
        kFocus_List = 0,
        kFocus_Description = 1
    };

    virtual ~OfflineLoadOrder();                                 // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void Hover(UIHit* a_hit);                            // 0F

    void UpdateHints();

    // The six reactions to a direction. In a moving list the marked line itself changes its place.
    void ListDown();  // compared: 0x15df780
    void ListUp();    // compared: 0x15df7d0
    void StepDown();  // compared: 0x15df820
    void StepUp();    // compared: 0x15df890
    void HoldDown();  // compared: 0x15dfa10
    void HoldUp();    // compared: 0x15dfa80

    LoadOrderBox*   list;         // 68
    std::int32_t    focus;        // 70
    bool            isMoving;     // 74, usesOtherPanel in OfflineLoadOrder_15def90.h; guess: the same flag, set while a line is moved
    std::uint8_t    unk75[0x3];   // 75
    std::uint64_t   unk78;        // 78
    DescriptionBox* description;  // 80
};
static_assert(offsetof(OfflineLoadOrder, description) == 0x80, "OfflineLoadOrder::description");
