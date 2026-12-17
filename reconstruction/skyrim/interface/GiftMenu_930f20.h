// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_global196f478, g_global3230018, operator delete, GiftMenu::unk08, GiftMenu::unk48: GUESS(low); offsets from the image, purposes unknown
// IMenu, GiftMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// Global196f478, Global3230018: GUESS(low) STANDIN
// GiftMenu::unk30, GiftMenu::unk58, GiftMenu::unk70: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header declares a member of this name; the type here follows the image
// Global196f478::Function9350a0, Global3230018::Function98caa0: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bsscaleform/GFxValue.h"
#include "bsscaleform/GMemoryHeap.h"

class Global196f478
{
public:
    void Function9350a0();  // callee at 0x9350a0
};

class Global3230018
{
public:
    void Function98caa0();  // callee at 0x98caa0
};

extern Global196f478 g_global196f478;
extern Global3230018* g_global3230018;

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80
};

class GiftMenu : public IMenu
{
public:
    virtual ~GiftMenu();

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    std::uint8_t unk08[0x28];  // 08
    GFxValue unk30;  // 30
    std::uint8_t unk48[0x10];  // 48
    BSTArray<void*> unk58;  // 58
    std::uint8_t unk70[0x10];  // 70
};
static_assert(sizeof(GiftMenu) == 0x80, "the size the deleting destructor passes on its other path, to the global delete");
