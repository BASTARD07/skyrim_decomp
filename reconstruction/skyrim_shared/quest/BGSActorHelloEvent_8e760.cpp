// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), through the merged unit for 0x8ed50; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8e760 RegisterBGSActorHelloEvent (startup)
// CI hash: 0x8e760 ??__ERegisterBGSActorHelloEvent@@YAXXZ
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
#include "BGSActorHelloEvent_8e760.h"

// The registration of the event.
BGSStoryEventAutoRegister<BGSActorHelloEvent> RegisterBGSActorHelloEvent(kActorHelloEventName_18e6458, kActorHelloEventId_18e6450, false);
