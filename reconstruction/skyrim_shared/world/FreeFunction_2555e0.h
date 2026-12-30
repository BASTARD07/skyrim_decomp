// Source exposure: mixed (the pinned image listing; community headers; sibling sources through the merged unit named below).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist_h_unit.cpp:102 resembles FindByEditorID (through the merged unmapped/support/Obj255680.cpp; not opened; CC0-1.0)
// TESRegionList, BSSimpleList, TESRegion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindByEditorID, FindRegion, g_emptyText1b58020, a_list, a_name: GUESS(low)
// Adapted bodies: FindByEditorID, after the merged unmapped/support/Obj255680.cpp
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../forms/TESForm.h"

extern const char g_emptyText1b58020[];  // data at 0x1b58020

// A node of the engine's singly linked list.
template <class T>
struct BSSimpleList
{
    T             item;  // 00
    BSSimpleList* next;  // 08
};

class TESRegion : public TESForm
{};

// Partial view: a list of regions behind a table of virtual functions.
class TESRegionList : public BSSimpleList<TESRegion*>
{
public:
    virtual ~TESRegionList();  // 00
};

TESRegion* FindRegion(TESRegionList* a_list, const BSFixedString* a_name);
