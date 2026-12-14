// Origin: copied from a matched original reconstruction reconstruction; partial declarations adapted from pinned public CommonLibSSE-NG and CommonLibSSE-po3 headers.
// Source exposure: mixed (local binary analysis and public declarations; through ExtraDataList_1623e0.h, CommonLibSSE-NG declarations and community declarations).
// Code origin: Stamped as a twin of matched 0x1623e0 (skyrim_shared/extradata/ExtraDataList_1623e0): source copied, names replaced by placeholders.
// GPL-3.0 declarations: powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, include/RE/E/ExtraTerminalState.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function165870, Owner165870: GUESS(low) STANDIN
// Object165870: GUESS(low) STANDIN
// LockLevel, Flag0, Flag1, OwnerFaction, OwnerNPC, HasInteraction: GUESS(low) STANDIN
#pragma once
#include "ExtraDataList_1623e0.h"

// Guess: the object this function casts to; it stands in for the fields read here, at this function's offsets.
class Object165870 : public BSExtraData
{
public:
    std::uint8_t stateFlags;  // 10
};

class Owner165870 { public:
 BSExtraData* GetByType(std::uint32_t type);
 std::uint8_t LockLevel(); std::uint8_t Flag0(); std::uint8_t Flag1(); std::uint8_t Function165870();
 TESForm* OwnerFaction(); TESForm* OwnerNPC(); bool HasInteraction();
};
