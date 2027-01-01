// Source exposure: mixed (community declarations; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: original declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// OcclusionPlaneLinkedRefData, OcclusionPlaneLinkedRefData::linked: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESDataHandler::IsClearing, g_dataHandler219ded8, gDefaultEncounterZone: GUESS(low); the names of the merged units
// kLinkCount, GetActor, g_planeMarkerBase31df248: GUESS(low)
#pragma once

#include "TESWorldSpace_2bfe20.h"
#include "TESObjectCELL_2d94b0.h"

// The references that an occlusion plane is joined to.
struct OcclusionPlaneLinkedRefData
{
    static constexpr std::int32_t kLinkCount = 4;

    ObjectRefHandle linked[kLinkCount];  // 00
};
static_assert(sizeof(OcclusionPlaneLinkedRefData) == 0x10, "OcclusionPlaneLinkedRefData size");

class TESDataHandler
{
public:
    bool IsClearing() const;  // callee at 0x1c2280
};

extern BGSEncounterZone*             gDefaultEncounterZone;       // data at 0x31a5728
extern TESDataHandler*               g_dataHandler219ded8;        // data at 0x219ded8
extern TESBoundObject*               g_planeMarkerBase31df248;    // data at 0x31df248

// The reference as an actor, or null when it places something else.
inline Actor* GetActor(TESObjectREFR* a_ref)
{
    return a_ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_ref) : nullptr;
}
