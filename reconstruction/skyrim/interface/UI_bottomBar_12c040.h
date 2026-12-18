// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_element, UI_bar, UI_bottomBar: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// UI_bottomBar::unk08, UI_bottomBar::unk78: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class UI_element
{
public:
    virtual ~UI_element();  // callee at 0x15e7980
};

class UI_bar : public UI_element
{
public:
    virtual ~UI_bar() {}
};

class UI_bottomBar : public UI_bar
{
public:
    virtual ~UI_bottomBar();

    std::uint8_t unk08[0x70];  // 08
    BSTArray<void*> unk78;  // 78
};
static_assert(sizeof(UI_bottomBar) == 0x90, "the size the deleting destructor frees");
