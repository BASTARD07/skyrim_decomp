// Source exposure: mixed (community headers; a sibling decompilation; this project's unit for 0x154fe0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_d_f4.cpp:148
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: SpellItem::SpellItem and the constructor of its data, from the cited sibling source (CC0-1.0)
// 0x154d60 SpellFactory154d60::Create
// CI hash: 0x154d60 ?Create@SpellFactory154d60@@UEAAPEAVSpellItem@@XZ
#include "SpellFactory154d60.h"

// guess: makes a spell.
SpellItem* SpellFactory154d60::Create()
{
    return new SpellItem();
}
