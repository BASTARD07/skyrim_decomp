// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x787f60 Function787f60
// Adapted bodies: none.
#include "FreeFunction_787f60.h"

// Looks up a form by ID and returns its movement subobject at +0xC0 if it is an actor (type 0x3E).
SubObj787f60* Function787f60(void* a_self, std::uint32_t a_formID)
{
    (void)a_self;
    SubObj787f60* result = nullptr;
    Form787f60* const form = LookupForm787f60(a_formID);
    if (form && form->formType == 0x3E) {
        ActorPtr787f60 actor(form);
        result = &actor.get()->subC0;
    }
    return result;
}
