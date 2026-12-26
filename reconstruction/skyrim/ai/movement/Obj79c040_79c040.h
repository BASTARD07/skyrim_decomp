// Source exposure: mixed (community declarations; the image's run-time type information; permitted sibling game code through the merged type-name accessors; the pinned image listing).
// Code origin: from the pinned image listing; the class follows the pattern of Obj79db30_79db30, whose lists, entries and writers it uses; the small array with its adapted accessor and destructor comes from Obj79b960_79b960.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj79c040: STANDIN GUESS(low); the image does not name this class
// typeNameBuffer, buffer620, buffer628, buffer630, buffer638: GUESS(low)
// the other names: from the included header, labelled there
#pragma once

#include "Obj79db30_79db30.h"

// Seven movement type names, the set-up data of four agents, and the lists of interfaces and agents that go with them.
class Obj79c040 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj79c040>
{
public:
    Obj79c040();

    SetupBuffer79db30   typeNameBuffer;  // 520
    SetupBytes79db30<8> buffer620;       // 620
    SetupBytes79db30<8> buffer628;       // 628
    SetupBytes79db30<8> buffer630;       // 630
    SetupBytes79db30<8> buffer638;       // 638
};
static_assert(offsetof(Obj79c040, typeNameBuffer) == 0x520, "Obj79c040::typeNameBuffer offset");
static_assert(sizeof(Obj79c040) == 0x640, "Obj79c040 size");
