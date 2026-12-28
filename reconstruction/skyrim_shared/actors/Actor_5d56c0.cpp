// Source exposure: mixed (the pinned image listing; community headers; through the included headers, sibling sources named there).
// Code origin: original reconstruction written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESSwitchRaceCompleteEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the header
// 0x5d56c0 Actor::SendSwitchRaceComplete5d56c0
// CI hash: 0x5d56c0 ?SendSwitchRaceComplete5d56c0@Actor@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Actor_5d56c0.h"

// Sends the event for a finished race switch once: only while it is still due.
void Actor::SendSwitchRaceComplete5d56c0()
{
    if (switchRaceEventPending) {
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> reference(CreateRefHandle());
        TESObjectREFR_Events::SendSwitchRaceComplete(reference);
        switchRaceEventPending = 0;
    }
}
