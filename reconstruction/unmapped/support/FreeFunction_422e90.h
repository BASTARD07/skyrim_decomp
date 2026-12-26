// Source exposure: mixed (community declarations through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// Handler_422e90, Element_422e90, ElementArray_422e90, ProcessB_426ca0, ProcessA_426df0, Function422e90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

struct Element_422e90;

struct Handler_422e90
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual bool Slot03(Element_422e90* a_elem, float a_weight, bool a_flagA, bool a_flagB);
};

struct Element_422e90
{
    virtual void            Slot00();
    virtual void            Slot01();
    virtual void            Slot02();
    virtual void            Slot03();
    virtual void            Slot04();
    virtual Handler_422e90* Slot05();

    void SetTime_430870(float a_time);

    std::uint32_t unk08;
    float         time0C;
};
static_assert(offsetof(Element_422e90, time0C) == 0x0C, "Element_422e90 time0C offset");

using ElementArray_422e90 = BSTArray<Element_422e90*, BSTArrayHeapAllocator>;

bool ProcessB_426ca0(float a_time, Element_422e90* a_target, ElementArray_422e90* a_listA, Element_422e90* a_elem);
bool ProcessA_426df0(float a_time, Element_422e90* a_target, ElementArray_422e90* a_listB, Handler_422e90* a_handler);

bool Function422e90(Element_422e90* a_target, ElementArray_422e90* a_listA,
                    ElementArray_422e90* a_listB);  // compared: 0x422e90
