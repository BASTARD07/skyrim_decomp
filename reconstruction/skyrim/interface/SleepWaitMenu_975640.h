// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_global3230018, g_global197f558, operator delete, SleepWaitMenu::unk08: GUESS(low); offsets from the image, purposes unknown
// IMenu, SleepWaitMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// Global3230018, Global197f558: GUESS(low) STANDIN
// SleepWaitMenu::unk38, SleepWaitMenu::unk50: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header declares a member of this name; the type here follows the image
// Global3230018::Function98caa0, Global197f558::Function9350a0: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"
#include "bsscaleform/GMemoryHeap.h"

class Global3230018
{
public:
    void Function98caa0();  // callee at 0x98caa0
};

class Global197f558
{
public:
    void Function9350a0();  // callee at 0x9350a0
};

extern Global3230018* g_global3230018;
extern Global197f558 g_global197f558;

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80
};

class SleepWaitMenu : public IMenu
{
public:
    virtual ~SleepWaitMenu();

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    std::uint8_t unk08[0x30];  // 08
    GFxValue unk38;  // 38
    std::uint8_t unk50[0x8];  // 50
};
static_assert(sizeof(SleepWaitMenu) == 0x58, "the size the deleting destructor passes on its other path, to the global delete");
