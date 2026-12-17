// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_global3230018, g_global1981910, operator delete, TweenMenu::unk08: GUESS(low); offsets from the image, purposes unknown
// Part988ea0, Part988ea0::unk00, Global3230018, Global1981910: GUESS(low) STANDIN
// IMenu, TweenMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TweenMenu::unk30, TweenMenu::unk38: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header declares a member of this name; the type here follows the image
// Global3230018::Function98caa0, Global1981910::Function9350a0: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap.h"

// A member destroyed out of line; only its first word is declared.
class Part988ea0
{
public:
    ~Part988ea0();  // callee at 0x988ea0

    std::uint64_t unk00;  // 00
};

class Global3230018
{
public:
    void Function98caa0();  // callee at 0x98caa0
};

class Global1981910
{
public:
    void Function9350a0();  // callee at 0x9350a0
};

extern Global3230018* g_global3230018;
extern Global1981910 g_global1981910;

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80
};

class TweenMenu : public IMenu
{
public:
    virtual ~TweenMenu();

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    std::uint8_t unk08[0x28];  // 08
    Part988ea0 unk30;  // 30
    std::uint8_t unk38[0x18];  // 38
};
static_assert(sizeof(TweenMenu) == 0x50, "the size the deleting destructor passes on its other path, to the global delete");
