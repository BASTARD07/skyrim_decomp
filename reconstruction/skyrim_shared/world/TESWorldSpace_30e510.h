// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations only; names as labelled below.
// TESWorldSpace, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view, the bases TESFullName and TESModel and the other members are left out
// TESWorldSpace::GetSkyCell, TESWorldSpace::persistentCell, BSFixedString, NiPoint3, TESObjectCELL, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::AddCell, apCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in skyrim_shared/world/TESWorldSpace_30ea60.h
// TESWorldSpace::GetPersistentCell, TESWorldSpace::AddToPersistentCell, TESWorldSpace::AddToSkyCell, TESWorldSpace::Function30e510, unk020, a_position, a_reference: GUESS(low)
// Adapted bodies: none.
// TESForm is not included here: the project has more than one declaration of it and a file can take only one, so the
// header that includes this one brings it first.
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString;
class NiPoint3;
class TESObjectCELL;
class TESObjectREFR;

// Partial view of a world space.
class TESWorldSpace : public TESForm
{
public:
    bool                 AddCell(TESObjectCELL* apCell);                     // callee at 0x30ea60
    TESObjectCELL*       GetSkyCell();                                       // callee at 0x311640
    void                 AddToSkyCell(TESObjectREFR* a_reference);           // the function at 0x311270
    const BSFixedString* Function30e510(const NiPoint3& a_position);         // callee at 0x30e510

    // Each defined in the header of the unit that uses it.
    TESObjectCELL* GetPersistentCell();
    void           AddToPersistentCell(TESObjectREFR* a_reference);

    std::uint8_t   unk020[0x68];    // 020
    TESObjectCELL* persistentCell;  // 088
};
static_assert(offsetof(TESWorldSpace, persistentCell) == 0x88, "TESWorldSpace::persistentCell offset");
