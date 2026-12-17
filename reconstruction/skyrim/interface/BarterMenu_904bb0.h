// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_global219ded8, g_global3230018, operator delete, BarterMenu::unk08, BarterMenu::unk48: GUESS(low); offsets from the image, purposes unknown
// IMenu, BarterMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// Global219ded8, Global3230018: GUESS(low) STANDIN
// BarterMenu::unk60, BarterMenu::unk80, BarterMenu::unk98: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header declares a member of this name; the type here follows the image
// Global219ded8::Function1c2b70, Global3230018::Function98caa0: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bsscaleform/GFxValue.h"
#include "bsscaleform/GMemoryHeap.h"

class Global219ded8
{
public:
    void Function1c2b70();  // callee at 0x1c2b70
};

class Global3230018
{
public:
    void Function98caa0();  // callee at 0x98caa0
};

extern Global219ded8* g_global219ded8;
extern Global3230018* g_global3230018;

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80
};

class BarterMenu : public IMenu
{
public:
    virtual ~BarterMenu();

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    std::uint8_t unk08[0x40];  // 08
    GFxValue unk48;  // 48
    std::uint8_t unk60[0x20];  // 60
    BSTArray<void*> unk80;  // 80
    std::uint8_t unk98[0x10];  // 98
};
static_assert(sizeof(BarterMenu) == 0xa8, "the size the deleting destructor passes on its other path, to the global delete");
