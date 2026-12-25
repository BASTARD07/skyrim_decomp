// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), through the merged unit for 0x8ed50; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSActorHelloEvent, BGSActorHelloEvent::CreateMembers, BGSActorHelloEvent::MemberArray, BGSActorHelloEvent::QMemberArray, BGSActorHelloEvent::uiIndex, RegisterBGSActorHelloEvent: GUESS(low)
// Data_181cae8, kId_18e5f90, kId_18e5f84, kActor1Name_18e61e0, kActor2Name_18e61e8, kActorHelloEventName_18e6458, kActorHelloEventId_18e6450: GUESS(low)
// kId_18e5f80: from skyrim_shared/quest/BGSStoryEventAutoRegister.h, labelled there
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The texts and ids of the members of this event.
extern const char Data_181cae8[];
extern const char kId_18e5f90[];
extern const char kId_18e5f84[];
extern const char kActor1Name_18e61e0[];
extern const char kActor2Name_18e61e8[];

// The name and the four-character id of the event.
extern const char kActorHelloEventName_18e6458[];
extern const char kActorHelloEventId_18e6450[];

// The story event of one actor greeting another, with what its registration needs.
class BGSActorHelloEvent
{
    friend class BGSStoryEventAutoRegister<BGSActorHelloEvent>;

protected:
    // Lists the values the event carries.
    static void CreateMembers()
    {
        AddMember(MemberArray, BGSStoryEventMember::kLocation, Data_181cae8, kId_18e5f90);
        AddMember(MemberArray, BGSStoryEventMember::kReference, kActor1Name_18e61e0, kId_18e5f80);
        AddMember(MemberArray, BGSStoryEventMember::kReference, kActor2Name_18e61e8, kId_18e5f84);
    }

    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray;
    }

    static BSTArray<BGSStoryEventMember> MemberArray;  // at 0x3204120
    static std::uint32_t uiIndex;  // at 0x20b3a74
};

extern BGSStoryEventAutoRegister<BGSActorHelloEvent> RegisterBGSActorHelloEvent;
