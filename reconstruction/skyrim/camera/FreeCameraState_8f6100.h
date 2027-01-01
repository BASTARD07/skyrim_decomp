// Source exposure: mixed. Community declarations come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: minimal community declarations; external event names are private references.
// FreeCameraState, CanProcess, InputEvent, HasIDCode, QUserEvent, BSFixedString, UserEvents, run: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent, BSFixedString, UserEvents: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// userEvents, additionalEvent1, additionalEvent2, additionalEvent3, additionalEvent4, additionalEvent5: GUESS(low); private reference slots only
// InputEvent::HasIDCode, InputEvent::QUserEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/controls/InputEvent_961dd0.h
#pragma once

#include "../controls/InputEvent_961dd0.h"

struct UserEvents {
    unsigned char _pad00[0xb0];
    const char* run;
};
extern UserEvents* userEvents;
extern const char* additionalEvent1;
extern const char* additionalEvent2;
extern const char* additionalEvent3;
extern const char* additionalEvent4;
extern const char* additionalEvent5;
class FreeCameraState {
public:
    // 0x8f6100 FreeCameraState::CanProcess
    bool CanProcess(InputEvent* event);
};
static_assert(offsetof(UserEvents, run) == 0xb0, "run offset");
